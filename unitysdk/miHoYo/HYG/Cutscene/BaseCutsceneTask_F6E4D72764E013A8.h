#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Cutscene { class BaseCutsceneTask; }

#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_F6E4D72764E013A8_FDB738B221221785_OFFSET UNITYSDK_OFFSET(0xCF6AAF0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_F6E4D72764E013A8__CTOR_OFFSET UNITYSDK_OFFSET(0xCF62300)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int BaseCutsceneTask_F6E4D72764E013A8_TypeDefinitionIndex = 16936;

	class BaseCutsceneTask_F6E4D72764E013A8 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Cutscene::BaseCutsceneTask* BC616BB28EA26010; // 0x10
		::System::Boolean EF13A8BEEBA36049; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_F6E4D72764E013A8__CTOR_OFFSET))(this);
		}

		::System::Void FDB738B221221785()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_F6E4D72764E013A8_FDB738B221221785_OFFSET))(this);
		}
	};
}
