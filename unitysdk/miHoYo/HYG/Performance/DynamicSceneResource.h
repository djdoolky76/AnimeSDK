#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Performance { class DynamicSceneItemResource; }

#define MIHOYO_HYG_PERFORMANCE_DYNAMICSCENERESOURCE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA72D410)
#define MIHOYO_HYG_PERFORMANCE_DYNAMICSCENERESOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xA72D400)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DynamicSceneResource_TypeDefinitionIndex = 25927;

	class DynamicSceneResource : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag tag; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::DynamicSceneItemResource*>* resources; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DYNAMICSCENERESOURCE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DYNAMICSCENERESOURCE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
