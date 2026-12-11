#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_NUMERICS_MATRIX3X2_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x147DFE20)
#define SYSTEM_NUMERICS_MATRIX3X2_EQUALS_OFFSET UNITYSDK_OFFSET(0x147DF780)
#define SYSTEM_NUMERICS_MATRIX3X2_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x147DFD30)
#define SYSTEM_NUMERICS_MATRIX3X2_TOSTRING_OFFSET UNITYSDK_OFFSET(0x147DF7E0)
#define SYSTEM_NUMERICS_MATRIX3X2__CCTOR_OFFSET UNITYSDK_OFFSET(0x147DFFA0)
#define SYSTEM_NUMERICS_MATRIX3X2__CTOR_OFFSET UNITYSDK_OFFSET(0x147DFDF0)

namespace System::Numerics
{
	inline static constexpr unsigned int Matrix3x2_TypeDefinitionIndex = 60713;

	struct alignas(4) Matrix3x2
	{
		static ::System::Numerics::Matrix3x2* StaticGet__identity()
		{
			return (::System::Numerics::Matrix3x2*)Il2CppClass::FromTypeDefinitionIndex(Matrix3x2_TypeDefinitionIndex)->GetStaticField(0xA4FC, 1);
		}
		::System::Single M11; // 0x10
		::System::Single M12; // 0x14
		::System::Single M21; // 0x18
		::System::Single M22; // 0x1C
		::System::Single M31; // 0x20
		::System::Single M32; // 0x24

		::System::Void _ctor(::System::Single EA3AA50A7A3D916D, ::System::Single FD93A3F0DB7B8B86, ::System::Single A6FA454D5CF526AE, ::System::Single FB0B3F10B92A3473, ::System::Single FE6C2D1D27663B18, ::System::Single FB473D37AADFA95E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_MATRIX3X2__CTOR_OFFSET))(this, EA3AA50A7A3D916D, FD93A3F0DB7B8B86, A6FA454D5CF526AE, FB0B3F10B92A3473, FE6C2D1D27663B18, FB473D37AADFA95E);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_MATRIX3X2__CCTOR_OFFSET))();
		}

		/*
		::System::Boolean Equals(::System::Numerics::Matrix3x2 EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Numerics::Matrix3x2))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_MATRIX3X2_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_MATRIX3X2_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_MATRIX3X2_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_MATRIX3X2_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
