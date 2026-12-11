#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }

#define DEST_MATH_CONVEXHULL_CREATE2D_OFFSET UNITYSDK_OFFSET(0x8CE9040)
#define DEST_MATH_CONVEXHULL_CREATE3D_OFFSET UNITYSDK_OFFSET(0x8CE8EB0)

namespace Dest::Math
{
	inline static constexpr unsigned int ConvexHull_TypeDefinitionIndex = 20923;

	class ConvexHull : public ::System::Object
	{
	public:
		static ::System::Boolean Create3D(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector3>* A73673CEA1F7D31D, ::Il2CppArray<::System::Int32>*& A43396FD6302A16B, ::System::Int32& E6D3DB19A8A77FC9, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector3>*, ::Il2CppArray<::System::Int32>*&, ::System::Int32&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL_CREATE3D_OFFSET))(A73673CEA1F7D31D, A43396FD6302A16B, E6D3DB19A8A77FC9, BBF52050894F2E54);
		}

		static ::System::Boolean Create2D(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector2>* A73673CEA1F7D31D, ::Il2CppArray<::System::Int32>*& A43396FD6302A16B, ::System::Int32& E6D3DB19A8A77FC9, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector2>*, ::Il2CppArray<::System::Int32>*&, ::System::Int32&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL_CREATE2D_OFFSET))(A73673CEA1F7D31D, A43396FD6302A16B, E6D3DB19A8A77FC9, BBF52050894F2E54);
		}
	};
}
