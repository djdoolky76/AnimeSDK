#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/BaseMeshEffect.h"
#include "unitysdk/UnityEngine/UIVertex.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI { class VertexHelper; }

#define MIHOYO_HYG_UI_MIHOYOUIVERTEXOPTIMIZEMESHEFFECT_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0x8567C30)
#define MIHOYO_HYG_UI_MIHOYOUIVERTEXOPTIMIZEMESHEFFECT_UIVERTEXPOSITIONEQUALS_OFFSET UNITYSDK_OFFSET(0x8567B10)
#define MIHOYO_HYG_UI_MIHOYOUIVERTEXOPTIMIZEMESHEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0x8569560)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MihoyoUIVertexOptimizeMeshEffect_TypeDefinitionIndex = 16;

	class MihoyoUIVertexOptimizeMeshEffect : public ::UnityEngine::UI::BaseMeshEffect
	{
	public:
		::System::Boolean Enable; // 0x28
		::System::Byte _padding0[0x7];
		::Il2CppArray<::UnityEngine::UIVertex>* vertsArrayBuffer; // 0x30
		::System::Collections::Generic::List_1<::System::Object*>* quadList; // 0x38
		::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* vertsOrigList; // 0x40
		::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* vertsSixList; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYOUIVERTEXOPTIMIZEMESHEFFECT__CTOR_OFFSET))(this);
		}

		static ::System::Boolean UIVertexPositionEquals(::UnityEngine::UIVertex EFF1A49B2A0B062F, ::UnityEngine::UIVertex B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIVertex, ::UnityEngine::UIVertex))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYOUIVERTEXOPTIMIZEMESHEFFECT_UIVERTEXPOSITIONEQUALS_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Void ModifyMesh(::UnityEngine::UI::VertexHelper* F283C7E903021598)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYOUIVERTEXOPTIMIZEMESHEFFECT_MODIFYMESH_OFFSET))(this, F283C7E903021598);
		}
	};
}
