#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NewTaskState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_TUTORIALTASKFILTERDATA_CHECKFILER_OFFSET UNITYSDK_OFFSET(0x9FFBA50)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTASKFILTERDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9FFB940)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTASKFILTERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9FFB930)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTaskFilterData_TypeDefinitionIndex = 23648;

	class TutorialTaskFilterData : public ::System::Object
	{
	public:
		::System::UInt32 taskId; // 0x10
		::NewTaskState state; // 0x14
		::System::Boolean isNot; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTASKFILTERDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTASKFILTERDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean CheckFiler()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTASKFILTERDATA_CHECKFILER_OFFSET))(this);
		}
	};
}
