#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ClipperLib/EdgeSide.h"
#include "unitysdk/ClipperLib/IntPoint.h"
#include "unitysdk/ClipperLib/PolyType.h"
#include "unitysdk/System/Object.h"

#define CLIPPERLIB_TEDGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1FCCB4E0)

namespace ClipperLib
{
	inline static constexpr unsigned int TEdge_TypeDefinitionIndex = 33783;

	class TEdge : public ::System::Object
	{
	public:
		::ClipperLib::TEdge* PrevInSEL; // 0x10
		::ClipperLib::TEdge* PrevInAEL; // 0x18
		::ClipperLib::TEdge* Next; // 0x20
		::ClipperLib::TEdge* NextInAEL; // 0x28
		::ClipperLib::TEdge* Prev; // 0x30
		::ClipperLib::TEdge* NextInSEL; // 0x38
		::ClipperLib::TEdge* NextInLML; // 0x40
		::ClipperLib::IntPoint Bot; // 0x48
		::ClipperLib::IntPoint Curr; // 0x58
		::ClipperLib::PolyType PolyTyp; // 0x68
		::ClipperLib::EdgeSide Side; // 0x6C
		::System::Int32 WindCnt; // 0x70
		::System::Int32 WindCnt2; // 0x74
		::ClipperLib::IntPoint Top; // 0x78
		::System::Double Dx; // 0x88
		::System::Int32 WindDelta; // 0x90
		::System::Int32 OutIdx; // 0x94
		::ClipperLib::IntPoint Delta; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLIPPERLIB_TEDGE__CTOR_OFFSET))(this);
		}
	};
}
