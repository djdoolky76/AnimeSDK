#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Cutscene { class CutsceneSubtitleEntry; }

#define MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLEDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A699D0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8A69920)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneSubtitleData_TypeDefinitionIndex = 20313;

	class CutsceneSubtitleData : public ::System::Object
	{
	public:
		::System::String* csName; // 0x10
		::System::String* language; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Cutscene::CutsceneSubtitleEntry*>* subtitles; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLEDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLEDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
