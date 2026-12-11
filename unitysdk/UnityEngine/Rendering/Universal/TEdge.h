#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/EdgeSide.h"
#include "unitysdk/UnityEngine/Rendering/Universal/IntPoint.h"
#include "unitysdk/UnityEngine/Rendering/Universal/PolyType.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_TEDGE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D9BD90)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TEdge_TypeDefinitionIndex = 47601;

	class TEdge : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::TEdge* PrevInSEL; // 0x10
		::UnityEngine::Rendering::Universal::TEdge* NextInSEL; // 0x18
		::UnityEngine::Rendering::Universal::TEdge* Prev; // 0x20
		::UnityEngine::Rendering::Universal::TEdge* Next; // 0x28
		::UnityEngine::Rendering::Universal::TEdge* PrevInAEL; // 0x30
		::UnityEngine::Rendering::Universal::TEdge* NextInLML; // 0x38
		::UnityEngine::Rendering::Universal::TEdge* NextInAEL; // 0x40
		::UnityEngine::Rendering::Universal::IntPoint Delta; // 0x48
		::UnityEngine::Rendering::Universal::IntPoint Top; // 0x78
		::UnityEngine::Rendering::Universal::EdgeSide Side; // 0xA8
		::System::Int32 OutIdx; // 0xAC
		::UnityEngine::Rendering::Universal::PolyType PolyTyp; // 0xB0
		::System::Int32 WindCnt2; // 0xB4
		::UnityEngine::Rendering::Universal::IntPoint Curr; // 0xB8
		::System::Int32 WindCnt; // 0xE8
		::System::Int32 WindDelta; // 0xEC
		::System::Double Dx; // 0xF0
		::UnityEngine::Rendering::Universal::IntPoint Bot; // 0xF8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEDGE__CTOR_OFFSET))(this);
		}
	};
}
