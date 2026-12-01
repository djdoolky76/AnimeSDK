#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/MoleMole/EffectSimulate/PostProcess/ExportContextBase.h"

namespace System { class String; }

#define MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTHOLLOW_ANGNCKJDJHI_OFFSET UNITYSDK_OFFSET(0x1341B1F0)
#define MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTHOLLOW_MECKGKEHMNN_OFFSET UNITYSDK_OFFSET(0x1341B320)
#define MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTHOLLOW_MJMNIJAJEJI_OFFSET UNITYSDK_OFFSET(0x1341B2A0)
#define MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTHOLLOW_OHCDLIMPEFJ_OFFSET UNITYSDK_OFFSET(0x1341B0E0)
#define MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTHOLLOW__CTOR_OFFSET UNITYSDK_OFFSET(0x1341B310)

namespace MoleMole::EffectSimulate::PostProcess
{
	inline static constexpr unsigned int ExportContextHollow_TypeDefinitionIndex = 93164;

	class ExportContextHollow : public ::MoleMole::EffectSimulate::PostProcess::ExportContextBase
	{
	public:
		::System::String* str; // 0x18
		::MoleMole::Config::ScreenEffectType moduleType; // 0x20
		::System::Int32 markID; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTHOLLOW__CTOR_OFFSET))(this);
		}

		::System::String* OHCDLIMPEFJ()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTHOLLOW_OHCDLIMPEFJ_OFFSET))(this);
		}

		::System::String* ANGNCKJDJHI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTHOLLOW_ANGNCKJDJHI_OFFSET))(this);
		}

		::System::String* MJMNIJAJEJI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTHOLLOW_MJMNIJAJEJI_OFFSET))(this);
		}

		::System::Boolean MECKGKEHMNN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTHOLLOW_MECKGKEHMNN_OFFSET))(this);
		}
	};
}
