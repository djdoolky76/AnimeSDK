#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialUIDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tutorial { class GraphicalTutorialStepData; }

#define MIHOYO_HYG_TUTORIAL_GRAPHICALTUTORIALDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBAF0BF0)
#define MIHOYO_HYG_TUTORIAL_GRAPHICALTUTORIALDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xBAF0BE0)
#define MIHOYO_HYG_TUTORIAL_GRAPHICALTUTORIALDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBAF0D10)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int GraphicalTutorialData_TypeDefinitionIndex = 9891;

	class GraphicalTutorialData : public ::miHoYo::HYG::Tutorial::TutorialUIDataBase
	{
	public:
		::System::Boolean showCompeteAni; // 0x28
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tutorial::GraphicalTutorialStepData*>* steps; // 0x30
		::System::Single completeCountdown; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_GRAPHICALTUTORIALDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_GRAPHICALTUTORIALDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_GRAPHICALTUTORIALDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
