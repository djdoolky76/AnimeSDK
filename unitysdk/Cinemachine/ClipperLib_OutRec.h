#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cinemachine { class ClipperLib_OutPt; }
namespace Cinemachine { class ClipperLib_PolyNode; }

#define CINEMACHINE_CLIPPERLIB_OUTREC__CTOR_OFFSET UNITYSDK_OFFSET(0xD865FB0)

namespace Cinemachine
{
	inline static constexpr unsigned int ClipperLib_OutRec_TypeDefinitionIndex = 57036;

	class ClipperLib_OutRec : public ::System::Object
	{
	public:
		::Cinemachine::ClipperLib_OutPt* BottomPt; // 0x10
		::Cinemachine::ClipperLib_PolyNode* PolyNode; // 0x18
		::Cinemachine::ClipperLib_OutPt* Pts; // 0x20
		::Cinemachine::ClipperLib_OutRec* FirstLeft; // 0x28
		::System::Boolean IsOpen; // 0x30
		::System::Boolean IsHole; // 0x31
		::System::Byte _padding0[0x2];
		::System::Int32 Idx; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_OUTREC__CTOR_OFFSET))(this);
		}
	};
}
