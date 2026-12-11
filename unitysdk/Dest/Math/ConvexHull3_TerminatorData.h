#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Dest::Math { class ConvexHull3_Triangle; }

#define DEST_MATH_CONVEXHULL3_TERMINATORDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCDF8C40)

namespace Dest::Math
{
	inline static constexpr unsigned int ConvexHull3_TerminatorData_TypeDefinitionIndex = 16361;

	class ConvexHull3_TerminatorData : public ::System::Object
	{
	public:
		::Dest::Math::ConvexHull3_Triangle* T; // 0x10
		::System::Int32 V1; // 0x18
		::System::Int32 NullIndex; // 0x1C
		::System::Int32 V0; // 0x20

		::System::Void _ctor(::System::Int32 B93BC5566A9DBD66, ::System::Int32 A718FDDE4D3BD62B, ::System::Int32 F18828E16375C992, ::Dest::Math::ConvexHull3_Triangle* BC8E37542EC4C900)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::Dest::Math::ConvexHull3_Triangle*))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL3_TERMINATORDATA__CTOR_OFFSET))(this, B93BC5566A9DBD66, A718FDDE4D3BD62B, F18828E16375C992, BC8E37542EC4C900);
		}
	};
}
