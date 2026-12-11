#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_CUTSCENE_CUTSCENECONDITIONALPREFABLOADER_PREFABLOADERCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xB283340)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneConditionalPrefabLoader_PrefabLoaderCondition_TypeDefinitionIndex = 6860;

	class CutsceneConditionalPrefabLoader_PrefabLoaderCondition : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENECONDITIONALPREFABLOADER_PREFABLOADERCONDITION__CTOR_OFFSET))(this);
		}
	};
}
