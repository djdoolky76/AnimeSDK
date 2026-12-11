#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DEST_MATH_QUERY_SORT_1_OFFSET UNITYSDK_OFFSET(0xD114DB0)
#define DEST_MATH_QUERY_SORT_2_OFFSET UNITYSDK_OFFSET(0xD115080)
#define DEST_MATH_QUERY_SORT_OFFSET UNITYSDK_OFFSET(0xD114CF0)
#define DEST_MATH_QUERY__CTOR_OFFSET UNITYSDK_OFFSET(0xD114DA0)

namespace Dest::Math
{
	inline static constexpr unsigned int Query_TypeDefinitionIndex = 17331;

	class Query : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY__CTOR_OFFSET))(this);
		}

		static ::System::Boolean Sort(::System::Int32& B93BC5566A9DBD66, ::System::Int32& A718FDDE4D3BD62B)
		{
			return ((::System::Boolean(*)(::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY_SORT_OFFSET))(B93BC5566A9DBD66, A718FDDE4D3BD62B);
		}

		static ::System::Boolean Sort_1(::System::Int32& B93BC5566A9DBD66, ::System::Int32& A718FDDE4D3BD62B, ::System::Int32& B252C70A3367EFB3, ::System::Int32& F566F7EFF557914A)
		{
			return ((::System::Boolean(*)(::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY_SORT_1_OFFSET))(B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3, F566F7EFF557914A);
		}

		static ::System::Boolean Sort_2(::System::Int32& B93BC5566A9DBD66, ::System::Int32& A718FDDE4D3BD62B, ::System::Int32& B252C70A3367EFB3)
		{
			return ((::System::Boolean(*)(::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY_SORT_2_OFFSET))(B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}
	};
}
