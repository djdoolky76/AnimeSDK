#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialTrackingPointDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPAGE_CHECKDATA_OFFSET UNITYSDK_OFFSET(0xAB6C790)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPAGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB6C6D0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPAGE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB6C6C0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPAGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB6C8B0)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTrackingPointDataForPage_TypeDefinitionIndex = 4299;

	class TutorialTrackingPointDataForPage : public ::miHoYo::HYG::Tutorial::TutorialTrackingPointDataBase
	{
	public:
		::System::UInt32 pageHash; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* pagePath; // 0x18
		::System::Int32 pagePathHash; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPAGE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPAGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean CheckData(::System::Int32 B5BADB9AAABC9C81)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPAGE_CHECKDATA_OFFSET))(this, B5BADB9AAABC9C81);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTRACKINGPOINTDATAFORPAGE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
