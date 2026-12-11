#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Performance { class DynamicSceneResource; }

#define MIHOYO_HYG_PERFORMANCE_BINDDYNAMICSCENEPATH_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD278970)
#define MIHOYO_HYG_PERFORMANCE_BINDDYNAMICSCENEPATH__CTOR_OFFSET UNITYSDK_OFFSET(0xD278A50)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int BindDynamicScenePath_TypeDefinitionIndex = 17789;

	class BindDynamicScenePath : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::DynamicSceneResource*>* dynamicResources; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BINDDYNAMICSCENEPATH__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BINDDYNAMICSCENEPATH_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
