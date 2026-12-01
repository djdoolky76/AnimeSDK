#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ScreenEffectType.h"
#include "unitysdk/MoleMole/EffectSimulate/PostProcess/ExportContextBase.h"

namespace System { class String; }

#define MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTMAINPLOT_ANGNCKJDJHI_OFFSET UNITYSDK_OFFSET(0x14ED8C90)
#define MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTMAINPLOT_MECKGKEHMNN_OFFSET UNITYSDK_OFFSET(0x14ED8E50)
#define MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTMAINPLOT_MJMNIJAJEJI_OFFSET UNITYSDK_OFFSET(0x14ED8DA0)
#define MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTMAINPLOT_OHCDLIMPEFJ_OFFSET UNITYSDK_OFFSET(0x14ED8AA0)
#define MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTMAINPLOT__CTOR_OFFSET UNITYSDK_OFFSET(0x14ED8E10)

namespace MoleMole::EffectSimulate::PostProcess
{
	inline static constexpr unsigned int ExportContextMainPlot_TypeDefinitionIndex = 89069;

	class ExportContextMainPlot : public ::MoleMole::EffectSimulate::PostProcess::ExportContextBase
	{
	public:
		::System::String* mainPlotName; // 0x18
		::System::String* markStr; // 0x20
		::MoleMole::Config::ScreenEffectType moduleType; // 0x28
		::System::Int32 markID; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTMAINPLOT__CTOR_OFFSET))(this);
		}

		::System::String* OHCDLIMPEFJ()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTMAINPLOT_OHCDLIMPEFJ_OFFSET))(this);
		}

		::System::String* ANGNCKJDJHI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTMAINPLOT_ANGNCKJDJHI_OFFSET))(this);
		}

		::System::String* MJMNIJAJEJI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTMAINPLOT_MJMNIJAJEJI_OFFSET))(this);
		}

		::System::Boolean MECKGKEHMNN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_POSTPROCESS_EXPORTCONTEXTMAINPLOT_MECKGKEHMNN_OFFSET))(this);
		}
	};
}
