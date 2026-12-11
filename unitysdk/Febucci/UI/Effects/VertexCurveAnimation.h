#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Effects/AnimationScriptableBase.h"
#include "unitysdk/Febucci/UI/Effects/TimeMode.h"
#include "unitysdk/UnityEngine/Color32.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Febucci/UI/Core/CharacterData.h"
#include "unitysdk/Febucci/UI/ModifierInfo.h"

namespace Febucci::UI::Core { class TAnimCore; }
namespace Febucci::UI::Effects { class AnimationData; }
namespace Febucci::UI::Effects { class EmissionCurve; }

#define FEBUCCI_UI_EFFECTS_VERTEXCURVEANIMATION_APPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD993180)
#define FEBUCCI_UI_EFFECTS_VERTEXCURVEANIMATION_CANAPPLYEFFECTTO_OFFSET UNITYSDK_OFFSET(0xD9936B0)
#define FEBUCCI_UI_EFFECTS_VERTEXCURVEANIMATION_CLAMPVERTEXDATAARRAY_OFFSET UNITYSDK_OFFSET(0xD992F10)
#define FEBUCCI_UI_EFFECTS_VERTEXCURVEANIMATION_GETMAXDURATION_OFFSET UNITYSDK_OFFSET(0xD9936C0)
#define FEBUCCI_UI_EFFECTS_VERTEXCURVEANIMATION_GET_VERTEXDATA_OFFSET UNITYSDK_OFFSET(0xD993170)
#define FEBUCCI_UI_EFFECTS_VERTEXCURVEANIMATION_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xD993860)
#define FEBUCCI_UI_EFFECTS_VERTEXCURVEANIMATION_RESETCONTEXT_OFFSET UNITYSDK_OFFSET(0xD993150)
#define FEBUCCI_UI_EFFECTS_VERTEXCURVEANIMATION_SETMODIFIER_OFFSET UNITYSDK_OFFSET(0xD993720)
#define FEBUCCI_UI_EFFECTS_VERTEXCURVEANIMATION_SET_VERTEXDATA_OFFSET UNITYSDK_OFFSET(0xD992F00)
#define FEBUCCI_UI_EFFECTS_VERTEXCURVEANIMATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD993870)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int VertexCurveAnimation_TypeDefinitionIndex = 60116;

	class VertexCurveAnimation : public ::Febucci::UI::Effects::AnimationScriptableBase
	{
	public:
		::Febucci::UI::Effects::TimeMode timeMode; // 0x28
		::System::Byte _padding0[0x4];
		::Febucci::UI::Effects::EmissionCurve* emissionCurve; // 0x40
		::Il2CppArray<::Febucci::UI::Effects::AnimationData*>* animationPerVertexData; // 0x48
		::System::Single timeSpeed; // 0x50
		::System::Single weightMult; // 0x54
		::UnityEngine::Matrix4x4 matrix; // 0x58
		::UnityEngine::Vector3 offset; // 0x98
		::UnityEngine::Vector3 movement; // 0xA4
		::UnityEngine::Vector2 scale; // 0xB0
		::UnityEngine::Quaternion rot; // 0xB8
		::UnityEngine::Color32 color; // 0xC8
		::System::Single timePassed; // 0xCC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_VERTEXCURVEANIMATION__CTOR_OFFSET))(this);
		}

		::System::Void set_VertexData(::Il2CppArray<::Febucci::UI::Effects::AnimationData*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::Febucci::UI::Effects::AnimationData*>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_VERTEXCURVEANIMATION_SET_VERTEXDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ResetContext(::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_VERTEXCURVEANIMATION_RESETCONTEXT_OFFSET))(this, A8C06055CE674334);
		}

		::Il2CppArray<::Febucci::UI::Effects::AnimationData*>* get_VertexData()
		{
			return ((::Il2CppArray<::Febucci::UI::Effects::AnimationData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_VERTEXCURVEANIMATION_GET_VERTEXDATA_OFFSET))(this);
		}

		::System::Void ApplyEffectTo(::Febucci::UI::Core::CharacterData& E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::Core::CharacterData&, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_VERTEXCURVEANIMATION_APPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}

		::System::Boolean CanApplyEffectTo(::Febucci::UI::Core::CharacterData E145F5940744E463, ::Febucci::UI::Core::TAnimCore* A8C06055CE674334)
		{
			return ((::System::Boolean(*)(::PVOID, ::Febucci::UI::Core::CharacterData, ::Febucci::UI::Core::TAnimCore*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_VERTEXCURVEANIMATION_CANAPPLYEFFECTTO_OFFSET))(this, E145F5940744E463, A8C06055CE674334);
		}

		::System::Single GetMaxDuration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_VERTEXCURVEANIMATION_GETMAXDURATION_OFFSET))(this);
		}

		::System::Void SetModifier(::Febucci::UI::ModifierInfo EF3A31DE27326EBC)
		{
			return ((::System::Void(*)(::PVOID, ::Febucci::UI::ModifierInfo))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_VERTEXCURVEANIMATION_SETMODIFIER_OFFSET))(this, EF3A31DE27326EBC);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_VERTEXCURVEANIMATION_ONVALIDATE_OFFSET))(this);
		}

		::System::Void ClampVertexDataArray()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_VERTEXCURVEANIMATION_CLAMPVERTEXDATAARRAY_OFFSET))(this);
		}
	};
}
