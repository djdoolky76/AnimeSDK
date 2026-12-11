#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"

namespace Dest::Math { class ConvexHull2_Edge; }
namespace Dest::Math { class Query2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define DEST_MATH_CONVEXHULL2_CREATE_OFFSET UNITYSDK_OFFSET(0xA72D960)
#define DEST_MATH_CONVEXHULL2_UPDATE_OFFSET UNITYSDK_OFFSET(0xA72E2B0)
#define DEST_MATH_CONVEXHULL2__CTOR_OFFSET UNITYSDK_OFFSET(0xA72D950)

namespace Dest::Math
{
	inline static constexpr unsigned int ConvexHull2_TypeDefinitionIndex = 25930;

	class ConvexHull2 : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL2__CTOR_OFFSET))(this);
		}

		static ::System::Boolean Create(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector2>* F283C7E903021598, ::System::Single BBF52050894F2E54, ::System::Int32& E6D3DB19A8A77FC9, ::Il2CppArray<::System::Int32>*& A43396FD6302A16B)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector2>*, ::System::Single, ::System::Int32&, ::Il2CppArray<::System::Int32>*&))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL2_CREATE_OFFSET))(F283C7E903021598, BBF52050894F2E54, E6D3DB19A8A77FC9, A43396FD6302A16B);
		}

		static ::System::Boolean Update(::Dest::Math::ConvexHull2_Edge*& F9B125FB5B32667C, ::System::Int32 A9C7618D29BF4DC0, ::Dest::Math::Query2* B8F6AA2B7F58BE14)
		{
			return ((::System::Boolean(*)(::Dest::Math::ConvexHull2_Edge*&, ::System::Int32, ::Dest::Math::Query2*))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL2_UPDATE_OFFSET))(F9B125FB5B32667C, A9C7618D29BF4DC0, B8F6AA2B7F58BE14);
		}
	};
}
