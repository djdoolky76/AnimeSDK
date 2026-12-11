#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Numerics/Vector3.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_NUMERICS_PLANE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x147E5B70)
#define SYSTEM_NUMERICS_PLANE_EQUALS_OFFSET UNITYSDK_OFFSET(0x147E5B30)
#define SYSTEM_NUMERICS_PLANE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x147E5A50)
#define SYSTEM_NUMERICS_PLANE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x147E5C00)

namespace System::Numerics
{
	inline static constexpr unsigned int Plane_TypeDefinitionIndex = 60717;

	struct alignas(4) Plane
	{
		::System::Numerics::Vector3 Normal; // 0x10
		::System::Single D; // 0x1C

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_PLANE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::System::Numerics::Plane EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Numerics::Plane))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_PLANE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_PLANE_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_PLANE_TOSTRING_OFFSET))(this);
		}
	};
}
