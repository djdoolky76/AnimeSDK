#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::Cutscene { class CutsceneConditionalPrefabLoader_PrefabLoaderCondition; }

#define MIHOYO_HYG_CUTSCENE_CUTSCENECONDITIONALPREFABLOADER_PREFABBRANCHRULE__CTOR_OFFSET UNITYSDK_OFFSET(0xB283330)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneConditionalPrefabLoader_PrefabBranchRule_TypeDefinitionIndex = 6859;

	class CutsceneConditionalPrefabLoader_PrefabBranchRule : public ::System::Object
	{
	public:
		::miHoYo::HYG::Cutscene::CutsceneConditionalPrefabLoader_PrefabLoaderCondition* condition; // 0x10
		::System::String* prefabPath; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENECONDITIONALPREFABLOADER_PREFABBRANCHRULE__CTOR_OFFSET))(this);
		}
	};
}
