#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITY_COLLECTIONS_BITWISE_ALIGNDOWN_OFFSET UNITYSDK_OFFSET(0x14B40BD0)
#define UNITY_COLLECTIONS_BITWISE_ALIGNUP_OFFSET UNITYSDK_OFFSET(0x14B3D670)
#define UNITY_COLLECTIONS_BITWISE_FROMBOOL_OFFSET UNITYSDK_OFFSET(0x14B3D930)
#define UNITY_COLLECTIONS_BITWISE_ISSET_OFFSET UNITYSDK_OFFSET(0x14B3D680)

namespace Unity::Collections
{
	inline static constexpr unsigned int Bitwise_TypeDefinitionIndex = 59479;

	struct alignas(4) Bitwise
	{
		static ::System::Int32 FromBool(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_BITWISE_FROMBOOL_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean IsSet(::PVOID B1A3E144B1059284, ::System::Int32 AF78CCBDE604A425)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_BITWISE_ISSET_OFFSET))(B1A3E144B1059284, AF78CCBDE604A425);
		}

		static ::System::Int32 AlignUp(::System::Int32 E195662459BB85EA, ::System::Int32 AA98665E3509459C)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_BITWISE_ALIGNUP_OFFSET))(E195662459BB85EA, AA98665E3509459C);
		}

		static ::System::Int32 AlignDown(::System::Int32 E195662459BB85EA, ::System::Int32 AA98665E3509459C)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_BITWISE_ALIGNDOWN_OFFSET))(E195662459BB85EA, AA98665E3509459C);
		}
	};
}
