#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float2.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define UNITY_MATHEMATICS_FLOAT2X2_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C618E0)
#define UNITY_MATHEMATICS_FLOAT2X2_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C61180)
#define UNITY_MATHEMATICS_FLOAT2X2_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C61880)
#define UNITY_MATHEMATICS_FLOAT2X2_ROTATE_OFFSET UNITYSDK_OFFSET(0x14C61940)
#define UNITY_MATHEMATICS_FLOAT2X2_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x14C61640)
#define UNITY_MATHEMATICS_FLOAT2X2_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C611F0)
#define UNITY_MATHEMATICS_FLOAT2X2__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C619D0)
#define UNITY_MATHEMATICS_FLOAT2X2__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14C619B0)
#define UNITY_MATHEMATICS_FLOAT2X2__CTOR_OFFSET UNITYSDK_OFFSET(0x14C618D0)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int float2x2_TypeDefinitionIndex = 60496;

	struct alignas(4) float2x2
	{
		static ::Unity::Mathematics::float2x2* StaticGet_identity()
		{
			return (::Unity::Mathematics::float2x2*)Il2CppClass::FromTypeDefinitionIndex(float2x2_TypeDefinitionIndex)->GetStaticField(0xA984, 1);
		}
		::Unity::Mathematics::float2 c0; // 0x10
		::Unity::Mathematics::float2 c1; // 0x18

		::System::Void _ctor(::Unity::Mathematics::float2 A5200CDFA31EC338, ::Unity::Mathematics::float2 F462F3258057AC42)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float2, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2X2__CTOR_OFFSET))(this, A5200CDFA31EC338, F462F3258057AC42);
		}

		::System::Void _ctor_1(::System::Single A0EA6171C8438426, ::System::Single BAC4EC9A9855857C, ::System::Single BD93865B5EC5C514, ::System::Single EA3AA50A7A3D916D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2X2__CTOR_1_OFFSET))(this, A0EA6171C8438426, BAC4EC9A9855857C, BD93865B5EC5C514, EA3AA50A7A3D916D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2X2__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2X2_EQUALS_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::String* ToString(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2X2_TOSTRING_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}

		::System::String* ToString_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2X2_TOSTRING_1_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2X2_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::Unity::Mathematics::float2x2 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::float2x2))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2X2_EQUALS_1_OFFSET))(this, F80D0E884F6BF686);
		}
		*/

		/*
		static ::Unity::Mathematics::float2x2 Rotate(::System::Single F94EBBF50F4E7D67)
		{
			return ((::Unity::Mathematics::float2x2(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT2X2_ROTATE_OFFSET))(F94EBBF50F4E7D67);
		}
		*/
	};
}
