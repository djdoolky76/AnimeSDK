#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class DanceCompetitionPlayerInfo; }
namespace System { template <typename T> class Comparison_1; }

#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC61ACE0)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC61AD20)
#define MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA___C__ONSCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_B__100_0_OFFSET UNITYSDK_OFFSET(0xC61AD30)

namespace miHoYo::HYG::SceneActivity
{
	inline static constexpr unsigned int SceneActivityData___c_TypeDefinitionIndex = 13499;

	class SceneActivityData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityData___c_TypeDefinitionIndex)->GetStaticField(0xF700, 2);
		}
		static ::System::Comparison_1<::Proto::DanceCompetitionPlayerInfo*>** StaticGet___9__100_0()
		{
			return (::System::Comparison_1<::Proto::DanceCompetitionPlayerInfo*>**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityData___c_TypeDefinitionIndex)->GetStaticField(0xF708, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _OnSceneActivityDanceCompetitionScoreChangeNotify_b__100_0(::Proto::DanceCompetitionPlayerInfo* B51AA9E2BD9C8530, ::Proto::DanceCompetitionPlayerInfo* FFF2823F5ABF3E95)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::DanceCompetitionPlayerInfo*, ::Proto::DanceCompetitionPlayerInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_SCENEACTIVITYDATA___C__ONSCENEACTIVITYDANCECOMPETITIONSCORECHANGENOTIFY_B__100_0_OFFSET))(this, B51AA9E2BD9C8530, FFF2823F5ABF3E95);
		}
	};
}
