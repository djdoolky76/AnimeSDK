#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"

#define DEST_MATH_CONCAVEHULL2_CALCDISTANCEFROMPOINTTOEDGE_OFFSET UNITYSDK_OFFSET(0x8E0F120)
#define DEST_MATH_CONCAVEHULL2_CREATE_OFFSET UNITYSDK_OFFSET(0x8E0DDA0)
#define DEST_MATH_CONCAVEHULL2_QUICKSORT_OFFSET UNITYSDK_OFFSET(0x8E0DAE0)
#define DEST_MATH_CONCAVEHULL2__CTOR_OFFSET UNITYSDK_OFFSET(0x8E0DD90)

namespace Dest::Math
{
	inline static constexpr unsigned int ConcaveHull2_TypeDefinitionIndex = 21398;

	class ConcaveHull2 : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_CONCAVEHULL2__CTOR_OFFSET))(this);
		}

		static ::System::Void Quicksort(::Il2CppArray<::System::Object*>* EFF1A49B2A0B062F, ::System::Int32 B2F74ABFCB1811C7, ::System::Int32 F431C7B1A6BE8FAA)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Object*>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_CONCAVEHULL2_QUICKSORT_OFFSET))(EFF1A49B2A0B062F, B2F74ABFCB1811C7, F431C7B1A6BE8FAA);
		}

		static ::System::Boolean Create(::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector2>* A73673CEA1F7D31D, ::Il2CppArray<::System::Int32>*& BD90360BE94FA157, ::Il2CppArray<::System::Int32>* BCCE86005AFF5C14, ::System::Single E57B2E155DE3F5DA, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector2>*, ::Il2CppArray<::System::Int32>*&, ::Il2CppArray<::System::Int32>*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_CONCAVEHULL2_CREATE_OFFSET))(A73673CEA1F7D31D, BD90360BE94FA157, BCCE86005AFF5C14, E57B2E155DE3F5DA, BBF52050894F2E54);
		}

		static ::System::Single CalcDistanceFromPointToEdge(::miHoYo::HYG::JsonGraph::MVector2& F601CD5CD350D3E1, ::miHoYo::HYG::JsonGraph::MVector2& B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector2& A718FDDE4D3BD62B)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_CONCAVEHULL2_CALCDISTANCEFROMPOINTTOEDGE_OFFSET))(F601CD5CD350D3E1, B93BC5566A9DBD66, A718FDDE4D3BD62B);
		}
	};
}
