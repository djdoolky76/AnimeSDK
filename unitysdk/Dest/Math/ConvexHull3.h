#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

namespace Dest::Math { class Query3; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define DEST_MATH_CONVEXHULL3_CREATE_OFFSET UNITYSDK_OFFSET(0xCDF6A80)
#define DEST_MATH_CONVEXHULL3_EXTRACTINDICES_OFFSET UNITYSDK_OFFSET(0xCDF67E0)
#define DEST_MATH_CONVEXHULL3_UPDATE_OFFSET UNITYSDK_OFFSET(0xCDF7C50)
#define DEST_MATH_CONVEXHULL3__CTOR_OFFSET UNITYSDK_OFFSET(0xCDF8D30)

namespace Dest::Math
{
	inline static constexpr unsigned int ConvexHull3_TypeDefinitionIndex = 16362;

	class ConvexHull3 : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL3__CTOR_OFFSET))(this);
		}

		static ::System::Void ExtractIndices(::System::Collections::Generic::HashSet_1<::System::Object*>* F9B125FB5B32667C, ::Il2CppArray<::System::Int32>*& A43396FD6302A16B)
		{
			return ((::System::Void(*)(::System::Collections::Generic::HashSet_1<::System::Object*>*, ::Il2CppArray<::System::Int32>*&))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL3_EXTRACTINDICES_OFFSET))(F9B125FB5B32667C, A43396FD6302A16B);
		}

		static ::System::Boolean Create(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector3>* F283C7E903021598, ::System::Single BBF52050894F2E54, ::System::Int32& E6D3DB19A8A77FC9, ::Il2CppArray<::System::Int32>*& A43396FD6302A16B)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector3>*, ::System::Single, ::System::Int32&, ::Il2CppArray<::System::Int32>*&))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL3_CREATE_OFFSET))(F283C7E903021598, BBF52050894F2E54, E6D3DB19A8A77FC9, A43396FD6302A16B);
		}

		static ::System::Boolean Update(::System::Collections::Generic::HashSet_1<::System::Object*>* F9B125FB5B32667C, ::System::Int32 A9C7618D29BF4DC0, ::Dest::Math::Query3* B8F6AA2B7F58BE14)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::HashSet_1<::System::Object*>*, ::System::Int32, ::Dest::Math::Query3*))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL3_UPDATE_OFFSET))(F9B125FB5B32667C, A9C7618D29BF4DC0, B8F6AA2B7F58BE14);
		}
	};
}
