#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Cutscene { class BaseCutsceneTask; }

#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_F747D27A5F1E9F57_E6F4ACD562F2F846_OFFSET UNITYSDK_OFFSET(0xCF6A9A0)
#define MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_F747D27A5F1E9F57__CTOR_OFFSET UNITYSDK_OFFSET(0xCF67170)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int BaseCutsceneTask_F747D27A5F1E9F57_TypeDefinitionIndex = 16935;

	class BaseCutsceneTask_F747D27A5F1E9F57 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Cutscene::BaseCutsceneTask* BC616BB28EA26010; // 0x10
		::miHoYo::HYG::Entities::Entity AD383174ABECCEC0; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_F747D27A5F1E9F57__CTOR_OFFSET))(this);
		}

		::System::Void E6F4ACD562F2F846(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_BASECUTSCENETASK_F747D27A5F1E9F57_E6F4ACD562F2F846_OFFSET))(this, EE32B1CCBFAD5A5B);
		}
	};
}
