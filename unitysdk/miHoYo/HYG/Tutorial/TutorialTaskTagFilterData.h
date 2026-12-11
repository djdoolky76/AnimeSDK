#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NewTaskState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALTASKTAGFILTERDATA_CHECKFILER_OFFSET UNITYSDK_OFFSET(0xC0BE700)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTASKTAGFILTERDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC0BE5F0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTASKTAGFILTERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC0BE7B0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTaskTagFilterData_TypeDefinitionIndex = 11502;

	class TutorialTaskTagFilterData : public ::System::Object
	{
	public:
		::System::UInt32 taskTag; // 0x10
		::NewTaskState state; // 0x14
		::System::Boolean isNot; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTASKTAGFILTERDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTASKTAGFILTERDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean CheckFiler()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTASKTAGFILTERDATA_CHECKFILER_OFFSET))(this);
		}
	};
}
