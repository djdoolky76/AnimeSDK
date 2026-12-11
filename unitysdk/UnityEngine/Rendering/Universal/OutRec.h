#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering::Universal { class OutPt; }
namespace UnityEngine::Rendering::Universal { class PolyNode; }

#define UNITYENGINE_RENDERING_UNIVERSAL_OUTREC__CTOR_OFFSET UNITYSDK_OFFSET(0x14D40C70)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int OutRec_TypeDefinitionIndex = 47315;

	class OutRec : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::PolyNode* PolyNode; // 0x10
		::UnityEngine::Rendering::Universal::OutPt* Pts; // 0x18
		::UnityEngine::Rendering::Universal::OutPt* BottomPt; // 0x20
		::UnityEngine::Rendering::Universal::OutRec* FirstLeft; // 0x28
		::System::Int32 Idx; // 0x30
		::System::Boolean IsHole; // 0x34
		::System::Boolean IsOpen; // 0x35

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_OUTREC__CTOR_OFFSET))(this);
		}
	};
}
