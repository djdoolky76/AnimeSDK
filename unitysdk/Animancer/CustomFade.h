#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/CustomFade_NodeWeight.h"
#include "unitysdk/Animancer/Easing_Function.h"
#include "unitysdk/Animancer/Key.h"

namespace Animancer { class AnimancerComponent; }
namespace Animancer { class AnimancerLayer; }
namespace Animancer { class AnimancerNode; }
namespace Animancer { class AnimancerPlayable; }
namespace Animancer { class AnimancerState; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }

#define ANIMANCER_CUSTOMFADE_ANIMANCER_IUPDATABLE_UPDATE_OFFSET UNITYSDK_OFFSET(0x61D5080)
#define ANIMANCER_CUSTOMFADE_APPLY_10_OFFSET UNITYSDK_OFFSET(0x61D5920)
#define ANIMANCER_CUSTOMFADE_APPLY_11_OFFSET UNITYSDK_OFFSET(0x61D5A30)
#define ANIMANCER_CUSTOMFADE_APPLY_12_OFFSET UNITYSDK_OFFSET(0x61D59B0)
#define ANIMANCER_CUSTOMFADE_APPLY_13_OFFSET UNITYSDK_OFFSET(0x61D5AE0)
#define ANIMANCER_CUSTOMFADE_APPLY_1_OFFSET UNITYSDK_OFFSET(0x61D4BC0)
#define ANIMANCER_CUSTOMFADE_APPLY_2_OFFSET UNITYSDK_OFFSET(0x61D4EA0)
#define ANIMANCER_CUSTOMFADE_APPLY_3_OFFSET UNITYSDK_OFFSET(0x61D4F20)
#define ANIMANCER_CUSTOMFADE_APPLY_4_OFFSET UNITYSDK_OFFSET(0x61D5770)
#define ANIMANCER_CUSTOMFADE_APPLY_5_OFFSET UNITYSDK_OFFSET(0x61D4F60)
#define ANIMANCER_CUSTOMFADE_APPLY_6_OFFSET UNITYSDK_OFFSET(0x61D4CB0)
#define ANIMANCER_CUSTOMFADE_APPLY_7_OFFSET UNITYSDK_OFFSET(0x61D5850)
#define ANIMANCER_CUSTOMFADE_APPLY_8_OFFSET UNITYSDK_OFFSET(0x61D4AB0)
#define ANIMANCER_CUSTOMFADE_APPLY_9_OFFSET UNITYSDK_OFFSET(0x61D58A0)
#define ANIMANCER_CUSTOMFADE_APPLY_OFFSET UNITYSDK_OFFSET(0x61D49C0)
#define ANIMANCER_CUSTOMFADE_FORCEFINISHFADE_OFFSET UNITYSDK_OFFSET(0x61D56A0)
#define ANIMANCER_CUSTOMFADE__CTOR_OFFSET UNITYSDK_OFFSET(0x61D4FE0)

namespace Animancer
{
	inline static constexpr unsigned int CustomFade_TypeDefinitionIndex = 58152;

	class CustomFade : public ::Animancer::Key
	{
	public:
		::Animancer::CustomFade_NodeWeight _Target; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* FadeOutNodes; // 0x28
		::Animancer::AnimancerLayer* _Layer; // 0x30
		::System::Single _FadeSpeed; // 0x38
		::System::Single _Time; // 0x3C
		::System::Int32 _CommandCount; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE__CTOR_OFFSET))(this);
		}

		static ::System::Void Apply(::Animancer::AnimancerNode* B689296A1EA608B3, ::Animancer::Easing_Function A88DC91F8D63D860)
		{
			return ((::System::Void(*)(::Animancer::AnimancerNode*, ::Animancer::Easing_Function))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_APPLY_OFFSET))(B689296A1EA608B3, A88DC91F8D63D860);
		}

		static ::System::Void Apply_1(::Animancer::AnimancerState* E4A1E691C4AF0F81, ::UnityEngine::AnimationCurve* FF7CBD80374EBF06)
		{
			return ((::System::Void(*)(::Animancer::AnimancerState*, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_APPLY_1_OFFSET))(E4A1E691C4AF0F81, FF7CBD80374EBF06);
		}

		static ::System::Void Apply_2(::Animancer::AnimancerNode* B689296A1EA608B3, ::System::Func_2<::System::Single, ::System::Single>* F7B233BBFD30D4E5)
		{
			return ((::System::Void(*)(::Animancer::AnimancerNode*, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_APPLY_2_OFFSET))(B689296A1EA608B3, F7B233BBFD30D4E5);
		}

		static ::System::Void Apply_3(::Animancer::AnimancerPlayable* AC6A9A98B835CDC8, ::Animancer::Easing_Function A88DC91F8D63D860)
		{
			return ((::System::Void(*)(::Animancer::AnimancerPlayable*, ::Animancer::Easing_Function))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_APPLY_3_OFFSET))(AC6A9A98B835CDC8, A88DC91F8D63D860);
		}

		::System::Void Animancer_IUpdatable_Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_ANIMANCER_IUPDATABLE_UPDATE_OFFSET))(this);
		}

		static ::System::Void Apply_4(::Animancer::AnimancerComponent* AC6A9A98B835CDC8, ::UnityEngine::AnimationCurve* FF7CBD80374EBF06)
		{
			return ((::System::Void(*)(::Animancer::AnimancerComponent*, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_APPLY_4_OFFSET))(AC6A9A98B835CDC8, FF7CBD80374EBF06);
		}

		static ::System::Void Apply_5(::Animancer::AnimancerState* E4A1E691C4AF0F81, ::Animancer::Easing_Function A88DC91F8D63D860)
		{
			return ((::System::Void(*)(::Animancer::AnimancerState*, ::Animancer::Easing_Function))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_APPLY_5_OFFSET))(E4A1E691C4AF0F81, A88DC91F8D63D860);
		}

		::System::Void Apply_6(::Animancer::AnimancerState* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerState*))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_APPLY_6_OFFSET))(this, E4A1E691C4AF0F81);
		}

		static ::System::Void Apply_7(::Animancer::AnimancerComponent* AC6A9A98B835CDC8, ::Animancer::Easing_Function A88DC91F8D63D860)
		{
			return ((::System::Void(*)(::Animancer::AnimancerComponent*, ::Animancer::Easing_Function))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_APPLY_7_OFFSET))(AC6A9A98B835CDC8, A88DC91F8D63D860);
		}

		::System::Void Apply_8(::Animancer::AnimancerNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerNode*))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_APPLY_8_OFFSET))(this, B689296A1EA608B3);
		}

		static ::System::Void Apply_9(::Animancer::AnimancerNode* B689296A1EA608B3, ::UnityEngine::AnimationCurve* FF7CBD80374EBF06)
		{
			return ((::System::Void(*)(::Animancer::AnimancerNode*, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_APPLY_9_OFFSET))(B689296A1EA608B3, FF7CBD80374EBF06);
		}

		static ::System::Void ForceFinishFade(::Animancer::AnimancerNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::Animancer::AnimancerNode*))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_FORCEFINISHFADE_OFFSET))(B689296A1EA608B3);
		}

		static ::System::Void Apply_10(::Animancer::AnimancerPlayable* AC6A9A98B835CDC8, ::System::Func_2<::System::Single, ::System::Single>* F7B233BBFD30D4E5)
		{
			return ((::System::Void(*)(::Animancer::AnimancerPlayable*, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_APPLY_10_OFFSET))(AC6A9A98B835CDC8, F7B233BBFD30D4E5);
		}

		static ::System::Void Apply_11(::Animancer::AnimancerComponent* AC6A9A98B835CDC8, ::System::Func_2<::System::Single, ::System::Single>* F7B233BBFD30D4E5)
		{
			return ((::System::Void(*)(::Animancer::AnimancerComponent*, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_APPLY_11_OFFSET))(AC6A9A98B835CDC8, F7B233BBFD30D4E5);
		}

		static ::System::Void Apply_12(::Animancer::AnimancerState* E4A1E691C4AF0F81, ::System::Func_2<::System::Single, ::System::Single>* F7B233BBFD30D4E5)
		{
			return ((::System::Void(*)(::Animancer::AnimancerState*, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_APPLY_12_OFFSET))(E4A1E691C4AF0F81, F7B233BBFD30D4E5);
		}

		static ::System::Void Apply_13(::Animancer::AnimancerPlayable* AC6A9A98B835CDC8, ::UnityEngine::AnimationCurve* FF7CBD80374EBF06)
		{
			return ((::System::Void(*)(::Animancer::AnimancerPlayable*, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + ANIMANCER_CUSTOMFADE_APPLY_13_OFFSET))(AC6A9A98B835CDC8, FF7CBD80374EBF06);
		}
	};
}
