#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/MoleMole/EffectSimulate/PostProcess/ExportContextBase.h"

namespace System { class String; }

#define MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTMINIGAME_ANGNCKJDJHI_OFFSET UNITYSDK_OFFSET(0x1C2CAF30)
#define MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTMINIGAME_MECKGKEHMNN_OFFSET UNITYSDK_OFFSET(0x1C2CB0C0)
#define MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTMINIGAME_MJMNIJAJEJI_OFFSET UNITYSDK_OFFSET(0x1C2CB040)
#define MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTMINIGAME_OHCDLIMPEFJ_OFFSET UNITYSDK_OFFSET(0x1C2CAD40)
#define MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTMINIGAME__CTOR_OFFSET UNITYSDK_OFFSET(0x1C2CB0B0)

namespace MoleMole::EffectSimulate::PostProcess
{
	inline static constexpr unsigned int ExportContextMiniGame_TypeDefinitionIndex = 75932;

	class ExportContextMiniGame : public ::MoleMole::EffectSimulate::PostProcess::ExportContextBase
	{
	public:
		::System::String* gameName; // 0x18
		::System::String* str; // 0x20
		::MoleMole::Config::ScreenEffectType moduleType; // 0x28
		::System::Int32 markID; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTMINIGAME__CTOR_OFFSET))(this);
		}

		::System::String* OHCDLIMPEFJ()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTMINIGAME_OHCDLIMPEFJ_OFFSET))(this);
		}

		::System::String* ANGNCKJDJHI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTMINIGAME_ANGNCKJDJHI_OFFSET))(this);
		}

		::System::String* MJMNIJAJEJI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTMINIGAME_MJMNIJAJEJI_OFFSET))(this);
		}

		::System::Boolean MECKGKEHMNN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTMINIGAME_MECKGKEHMNN_OFFSET))(this);
		}
	};
}
