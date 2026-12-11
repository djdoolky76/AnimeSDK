#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Performance { class TimbreData; }

#define MIHOYO_HYG_PERFORMANCE_TIMBREDATAPAIR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9BECE60)
#define MIHOYO_HYG_PERFORMANCE_TIMBREDATAPAIR__CTOR_OFFSET UNITYSDK_OFFSET(0x9BECE50)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int TimbreDataPair_TypeDefinitionIndex = 22419;

	class TimbreDataPair : public ::System::Object
	{
	public:
		::System::String* key; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::TimbreData*>* value; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_TIMBREDATAPAIR__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_TIMBREDATAPAIR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
