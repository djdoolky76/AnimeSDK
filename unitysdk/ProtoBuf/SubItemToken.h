#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define PROTOBUF_SUBITEMTOKEN__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D62E80)
#define PROTOBUF_SUBITEMTOKEN__CTOR_OFFSET UNITYSDK_OFFSET(0x6D62E70)

namespace ProtoBuf
{
	inline static constexpr unsigned int SubItemToken_TypeDefinitionIndex = 34542;

	struct alignas(4) SubItemToken
	{
		::System::Int64 value64; // 0x10

		::System::Void _ctor(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_SUBITEMTOKEN__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_1(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTOBUF_SUBITEMTOKEN__CTOR_1_OFFSET))(this, E195662459BB85EA);
		}
	};
}
