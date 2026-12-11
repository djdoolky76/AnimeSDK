#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/ClipperLib_EdgeSide.h"
#include "unitysdk/Cinemachine/ClipperLib_IntPoint.h"
#include "unitysdk/Cinemachine/ClipperLib_PolyType.h"
#include "unitysdk/System/Object.h"

#define CINEMACHINE_CLIPPERLIB_TEDGE__CTOR_OFFSET UNITYSDK_OFFSET(0xD865F10)

namespace Cinemachine
{
	inline static constexpr unsigned int ClipperLib_TEdge_TypeDefinitionIndex = 57030;

	class ClipperLib_TEdge : public ::System::Object
	{
	public:
		::Cinemachine::ClipperLib_TEdge* NextInAEL; // 0x10
		::Cinemachine::ClipperLib_TEdge* PrevInAEL; // 0x18
		::Cinemachine::ClipperLib_TEdge* NextInSEL; // 0x20
		::Cinemachine::ClipperLib_TEdge* NextInLML; // 0x28
		::Cinemachine::ClipperLib_TEdge* Prev; // 0x30
		::Cinemachine::ClipperLib_TEdge* Next; // 0x38
		::Cinemachine::ClipperLib_TEdge* PrevInSEL; // 0x40
		::System::Int32 WindCnt2; // 0x48
		::System::Int32 WindDelta; // 0x4C
		::System::Double Dx; // 0x50
		::Cinemachine::ClipperLib_PolyType PolyTyp; // 0x58
		::Cinemachine::ClipperLib_EdgeSide Side; // 0x5C
		::Cinemachine::ClipperLib_IntPoint Delta; // 0x60
		::Cinemachine::ClipperLib_IntPoint Curr; // 0x70
		::Cinemachine::ClipperLib_IntPoint Bot; // 0x80
		::Cinemachine::ClipperLib_IntPoint Top; // 0x90
		::System::Int32 WindCnt; // 0xA0
		::System::Int32 OutIdx; // 0xA4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_TEDGE__CTOR_OFFSET))(this);
		}
	};
}
