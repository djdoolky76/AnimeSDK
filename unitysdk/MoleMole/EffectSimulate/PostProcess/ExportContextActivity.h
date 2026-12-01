#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/MoleMole/EffectSimulate/PostProcess/ExportContextBase.h"

namespace System { class String; }

#define MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTACTIVITY_ANGNCKJDJHI_OFFSET UNITYSDK_OFFSET(0x1CC6DA20)
#define MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTACTIVITY_MECKGKEHMNN_OFFSET UNITYSDK_OFFSET(0x1CC6DBB0)
#define MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTACTIVITY_MJMNIJAJEJI_OFFSET UNITYSDK_OFFSET(0x1CC6DB30)
#define MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTACTIVITY_OHCDLIMPEFJ_OFFSET UNITYSDK_OFFSET(0x1CC6D830)
#define MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTACTIVITY__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC6DBA0)

namespace MoleMole::EffectSimulate::PostProcess
{
	inline static constexpr unsigned int ExportContextActivity_TypeDefinitionIndex = 75997;

	class ExportContextActivity : public ::MoleMole::EffectSimulate::PostProcess::ExportContextBase
	{
	public:
		::System::String* activityName; // 0x18
		::System::String* str; // 0x20
		::MoleMole::Config::ScreenEffectType moduleType; // 0x28
		::System::Int32 markID; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTACTIVITY__CTOR_OFFSET))(this);
		}

		::System::String* OHCDLIMPEFJ()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTACTIVITY_OHCDLIMPEFJ_OFFSET))(this);
		}

		::System::String* ANGNCKJDJHI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTACTIVITY_ANGNCKJDJHI_OFFSET))(this);
		}

		::System::String* MJMNIJAJEJI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTACTIVITY_MJMNIJAJEJI_OFFSET))(this);
		}

		::System::Boolean MECKGKEHMNN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTACTIVITY_MECKGKEHMNN_OFFSET))(this);
		}
	};
}
