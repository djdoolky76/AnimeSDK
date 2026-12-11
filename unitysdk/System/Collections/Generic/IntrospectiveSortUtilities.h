#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SYSTEM_COLLECTIONS_GENERIC_INTROSPECTIVESORTUTILITIES_FLOORLOG2PLUSONE_OFFSET UNITYSDK_OFFSET(0x1436B1D0)
#define SYSTEM_COLLECTIONS_GENERIC_INTROSPECTIVESORTUTILITIES_THROWORIGNOREBADCOMPARER_OFFSET UNITYSDK_OFFSET(0x1436B160)

namespace System::Collections::Generic
{
	inline static constexpr unsigned int IntrospectiveSortUtilities_TypeDefinitionIndex = 43153;

	class IntrospectiveSortUtilities : public ::System::Object
	{
	public:
		static ::System::Void ThrowOrIgnoreBadComparer(::System::Object* E874405B57CDAFD0)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_GENERIC_INTROSPECTIVESORTUTILITIES_THROWORIGNOREBADCOMPARER_OFFSET))(E874405B57CDAFD0);
		}

		static ::System::Int32 FloorLog2PlusOne(::System::Int32 FE6160C56CD6FF71)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_GENERIC_INTROSPECTIVESORTUTILITIES_FLOORLOG2PLUSONE_OFFSET))(FE6160C56CD6FF71);
		}
	};
}
