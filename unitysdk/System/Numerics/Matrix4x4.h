#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_NUMERICS_MATRIX4X4_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x147DE450)
#define SYSTEM_NUMERICS_MATRIX4X4_EQUALS_OFFSET UNITYSDK_OFFSET(0x147DE200)
#define SYSTEM_NUMERICS_MATRIX4X4_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x147DDE40)
#define SYSTEM_NUMERICS_MATRIX4X4_TOSTRING_OFFSET UNITYSDK_OFFSET(0x147DE560)
#define SYSTEM_NUMERICS_MATRIX4X4__CCTOR_OFFSET UNITYSDK_OFFSET(0x147DE050)
#define SYSTEM_NUMERICS_MATRIX4X4__CTOR_OFFSET UNITYSDK_OFFSET(0x147DE090)

namespace System::Numerics
{
	inline static constexpr unsigned int Matrix4x4_TypeDefinitionIndex = 60710;

	struct alignas(4) Matrix4x4
	{
		static ::System::Numerics::Matrix4x4* StaticGet__identity()
		{
			return (::System::Numerics::Matrix4x4*)Il2CppClass::FromTypeDefinitionIndex(Matrix4x4_TypeDefinitionIndex)->GetStaticField(0xA514, 1);
		}
		::System::Single M11; // 0x10
		::System::Single M12; // 0x14
		::System::Single M13; // 0x18
		::System::Single M14; // 0x1C
		::System::Single M21; // 0x20
		::System::Single M22; // 0x24
		::System::Single M23; // 0x28
		::System::Single M24; // 0x2C
		::System::Single M31; // 0x30
		::System::Single M32; // 0x34
		::System::Single M33; // 0x38
		::System::Single M34; // 0x3C
		::System::Single M41; // 0x40
		::System::Single M42; // 0x44
		::System::Single M43; // 0x48
		::System::Single M44; // 0x4C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_MATRIX4X4__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Single EA3AA50A7A3D916D, ::System::Single FD93A3F0DB7B8B86, ::System::Single A19F6D54E942FC21, ::System::Single B664B270540B3D86, ::System::Single A6FA454D5CF526AE, ::System::Single FB0B3F10B92A3473, ::System::Single E3BF7DC215B37740, ::System::Single A48CD0A7C4937FC6, ::System::Single FE6C2D1D27663B18, ::System::Single FB473D37AADFA95E, ::System::Single F9824B1F4D7D7DC2, ::System::Single ABA304B65960314D, ::System::Single A23B3410642F5E48, ::System::Single B71FFD0455808063, ::System::Single A79FB81A54D66CB9, ::System::Single ABC4F1A5F26B836A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_MATRIX4X4__CTOR_OFFSET))(this, EA3AA50A7A3D916D, FD93A3F0DB7B8B86, A19F6D54E942FC21, B664B270540B3D86, A6FA454D5CF526AE, FB0B3F10B92A3473, E3BF7DC215B37740, A48CD0A7C4937FC6, FE6C2D1D27663B18, FB473D37AADFA95E, F9824B1F4D7D7DC2, ABA304B65960314D, A23B3410642F5E48, B71FFD0455808063, A79FB81A54D66CB9, ABC4F1A5F26B836A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_MATRIX4X4_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_MATRIX4X4_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::System::Numerics::Matrix4x4 EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Numerics::Matrix4x4))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_MATRIX4X4_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NUMERICS_MATRIX4X4_TOSTRING_OFFSET))(this);
		}
	};
}
