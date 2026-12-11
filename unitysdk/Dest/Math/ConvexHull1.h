#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DEST_MATH_CONVEXHULL1_CREATE_OFFSET UNITYSDK_OFFSET(0xCAF9650)
#define DEST_MATH_CONVEXHULL1__CTOR_OFFSET UNITYSDK_OFFSET(0xCAF9A70)

namespace Dest::Math
{
	inline static constexpr unsigned int ConvexHull1_TypeDefinitionIndex = 15348;

	class ConvexHull1 : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL1__CTOR_OFFSET))(this);
		}

		static ::System::Void Create(::Il2CppArray<::System::Single>* F283C7E903021598, ::System::Single BBF52050894F2E54, ::System::Int32& E6D3DB19A8A77FC9, ::Il2CppArray<::System::Int32>*& A43396FD6302A16B)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Single>*, ::System::Single, ::System::Int32&, ::Il2CppArray<::System::Int32>*&))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL1_CREATE_OFFSET))(F283C7E903021598, BBF52050894F2E54, E6D3DB19A8A77FC9, A43396FD6302A16B);
		}
	};
}
