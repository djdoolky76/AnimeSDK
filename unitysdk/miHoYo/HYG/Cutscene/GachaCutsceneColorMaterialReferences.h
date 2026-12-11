#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Cutscene/GachaCutsceneColorGrade.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Material; }

#define MIHOYO_HYG_CUTSCENE_GACHACUTSCENECOLORMATERIALREFERENCES_FILLMATERIALMAP_OFFSET UNITYSDK_OFFSET(0xA806E50)
#define MIHOYO_HYG_CUTSCENE_GACHACUTSCENECOLORMATERIALREFERENCES__CTOR_OFFSET UNITYSDK_OFFSET(0xA807160)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int GachaCutsceneColorMaterialReferences_TypeDefinitionIndex = 3058;

	class GachaCutsceneColorMaterialReferences : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Material* _blue; // 0x20
		::UnityEngine::Material* _purple; // 0x28
		::UnityEngine::Material* _gold; // 0x30
		::UnityEngine::Material* _rainbow; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_GACHACUTSCENECOLORMATERIALREFERENCES__CTOR_OFFSET))(this);
		}

		::System::Void FillMaterialMap(::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Cutscene::GachaCutsceneColorGrade, ::UnityEngine::Material*>* EF30CD605774051C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Cutscene::GachaCutsceneColorGrade, ::UnityEngine::Material*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_GACHACUTSCENECOLORMATERIALREFERENCES_FILLMATERIALMAP_OFFSET))(this, EF30CD605774051C);
		}
	};
}
