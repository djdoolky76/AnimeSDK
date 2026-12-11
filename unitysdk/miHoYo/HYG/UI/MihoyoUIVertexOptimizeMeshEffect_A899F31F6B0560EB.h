#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIVertex.h"

#define MIHOYO_HYG_UI_MIHOYOUIVERTEXOPTIMIZEMESHEFFECT_A899F31F6B0560EB_E71CACFD831BA25F_OFFSET UNITYSDK_OFFSET(0x85693A0)
#define MIHOYO_HYG_UI_MIHOYOUIVERTEXOPTIMIZEMESHEFFECT_A899F31F6B0560EB__CTOR_OFFSET UNITYSDK_OFFSET(0x85692A0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MihoyoUIVertexOptimizeMeshEffect_A899F31F6B0560EB_TypeDefinitionIndex = 15;

	struct alignas(4) MihoyoUIVertexOptimizeMeshEffect_A899F31F6B0560EB
	{
		::UnityEngine::UIVertex B7446EB604D080F7; // 0x10
		::UnityEngine::UIVertex FC605F59B5D9AADA; // 0x7C
		::UnityEngine::UIVertex F68232E469FCDFC0; // 0xE8
		::UnityEngine::UIVertex A7AF2D897080A7CF; // 0x154

		::System::Void _ctor(::Il2CppArray<::UnityEngine::UIVertex>* E59ACB20668AB767)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::UIVertex>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYOUIVERTEXOPTIMIZEMESHEFFECT_A899F31F6B0560EB__CTOR_OFFSET))(this, E59ACB20668AB767);
		}

		::System::Void E71CACFD831BA25F(::Il2CppArray<::UnityEngine::UIVertex>*& E59ACB20668AB767)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::UIVertex>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MIHOYOUIVERTEXOPTIMIZEMESHEFFECT_A899F31F6B0560EB_E71CACFD831BA25F_OFFSET))(this, E59ACB20668AB767);
		}
	};
}
