#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float4.h"
#include "unitysdk/Unity/Mathematics/math_RotationOrder.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define UNITY_MATHEMATICS_QUATERNION_AXISANGLE_OFFSET UNITYSDK_OFFSET(0x14C653C0)
#define UNITY_MATHEMATICS_QUATERNION_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C65440)
#define UNITY_MATHEMATICS_QUATERNION_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C65380)
#define UNITY_MATHEMATICS_QUATERNION_EULERXYZ_1_OFFSET UNITYSDK_OFFSET(0x14C63B90)
#define UNITY_MATHEMATICS_QUATERNION_EULERXYZ_OFFSET UNITYSDK_OFFSET(0x14C638A0)
#define UNITY_MATHEMATICS_QUATERNION_EULERXZY_OFFSET UNITYSDK_OFFSET(0x14C65620)
#define UNITY_MATHEMATICS_QUATERNION_EULERYXZ_OFFSET UNITYSDK_OFFSET(0x14C64820)
#define UNITY_MATHEMATICS_QUATERNION_EULERYZX_OFFSET UNITYSDK_OFFSET(0x14C64420)
#define UNITY_MATHEMATICS_QUATERNION_EULERZXY_OFFSET UNITYSDK_OFFSET(0x14C63A10)
#define UNITY_MATHEMATICS_QUATERNION_EULERZYX_OFFSET UNITYSDK_OFFSET(0x14C64E40)
#define UNITY_MATHEMATICS_QUATERNION_EULER_OFFSET UNITYSDK_OFFSET(0x14C63D30)
#define UNITY_MATHEMATICS_QUATERNION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C647F0)
#define UNITY_MATHEMATICS_QUATERNION_LOOKROTATIONSAFE_OFFSET UNITYSDK_OFFSET(0x14C649B0)
#define UNITY_MATHEMATICS_QUATERNION_LOOKROTATION_OFFSET UNITYSDK_OFFSET(0x14C64590)
#define UNITY_MATHEMATICS_QUATERNION_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x14C649A0)
#define UNITY_MATHEMATICS_QUATERNION_OP_IMPLICIT_2_OFFSET UNITYSDK_OFFSET(0x14C64E30)
#define UNITY_MATHEMATICS_QUATERNION_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x14C64990)
#define UNITY_MATHEMATICS_QUATERNION_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x14C65790)
#define UNITY_MATHEMATICS_QUATERNION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C64FB0)
#define UNITY_MATHEMATICS_QUATERNION__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C63D20)
#define UNITY_MATHEMATICS_QUATERNION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14C64E20)
#define UNITY_MATHEMATICS_QUATERNION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14C651F0)
#define UNITY_MATHEMATICS_QUATERNION__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14C65490)
#define UNITY_MATHEMATICS_QUATERNION__CTOR_OFFSET UNITYSDK_OFFSET(0x14C63D00)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int quaternion_TypeDefinitionIndex = 60506;

	struct alignas(4) quaternion
	{
		static ::Unity::Mathematics::quaternion* StaticGet_identity()
		{
			return (::Unity::Mathematics::quaternion*)Il2CppClass::FromTypeDefinitionIndex(quaternion_TypeDefinitionIndex)->GetStaticField(0x5E24, 1);
		}
		::Unity::Mathematics::float4 value; // 0x10

		::System::Void _ctor(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4, ::System::Single AD411FDC6890B367, ::System::Single FA30CB9475971A48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367, FA30CB9475971A48);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Unity::Mathematics::float4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION__CTOR_1_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::System::Void _ctor_2(::Unity::Mathematics::float4x4 BE07DDE78696B027)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float4x4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION__CTOR_2_OFFSET))(this, BE07DDE78696B027);
		}
		*/

		/*
		::System::Void _ctor_3(::Unity::Mathematics::float3x3 BE07DDE78696B027)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float3x3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION__CTOR_3_OFFSET))(this, BE07DDE78696B027);
		}
		*/

		/*
		static ::Unity::Mathematics::quaternion EulerXYZ(::Unity::Mathematics::float3 EEE843F1F378FA69)
		{
			return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_EULERXYZ_OFFSET))(EEE843F1F378FA69);
		}
		*/

		/*
		static ::Unity::Mathematics::quaternion EulerZXY(::Unity::Mathematics::float3 EEE843F1F378FA69)
		{
			return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_EULERZXY_OFFSET))(EEE843F1F378FA69);
		}
		*/

		/*
		static ::Unity::Mathematics::quaternion EulerXYZ_1(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4, ::System::Single AD411FDC6890B367)
		{
			return ((::Unity::Mathematics::quaternion(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_EULERXYZ_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367);
		}
		*/

		/*
		static ::Unity::Mathematics::quaternion Euler(::Unity::Mathematics::float3 EEE843F1F378FA69, ::Unity::Mathematics::math_RotationOrder B19C2ED150CD1A7C)
		{
			return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::math_RotationOrder))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_EULER_OFFSET))(EEE843F1F378FA69, B19C2ED150CD1A7C);
		}
		*/

		/*
		static ::Unity::Mathematics::quaternion EulerYZX(::Unity::Mathematics::float3 EEE843F1F378FA69)
		{
			return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_EULERYZX_OFFSET))(EEE843F1F378FA69);
		}
		*/

		/*
		static ::Unity::Mathematics::quaternion LookRotation(::Unity::Mathematics::float3 F73FAE8127CAD413, ::Unity::Mathematics::float3 BDB3D854A5FFD6D7)
		{
			return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_LOOKROTATION_OFFSET))(F73FAE8127CAD413, BDB3D854A5FFD6D7);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::Unity::Mathematics::quaternion EulerYXZ(::Unity::Mathematics::float3 EEE843F1F378FA69)
		{
			return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_EULERYXZ_OFFSET))(EEE843F1F378FA69);
		}
		*/

		/*
		static ::Unity::Mathematics::quaternion op_Implicit(::UnityEngine::Quaternion FF0DF5025148089D)
		{
			return ((::Unity::Mathematics::quaternion(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_OP_IMPLICIT_OFFSET))(FF0DF5025148089D);
		}
		*/

		/*
		static ::UnityEngine::Quaternion op_Implicit_1(::Unity::Mathematics::quaternion FF0DF5025148089D)
		{
			return ((::UnityEngine::Quaternion(*)(::Unity::Mathematics::quaternion))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_OP_IMPLICIT_1_OFFSET))(FF0DF5025148089D);
		}
		*/

		/*
		static ::Unity::Mathematics::quaternion LookRotationSafe(::Unity::Mathematics::float3 F73FAE8127CAD413, ::Unity::Mathematics::float3 BDB3D854A5FFD6D7)
		{
			return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_LOOKROTATIONSAFE_OFFSET))(F73FAE8127CAD413, BDB3D854A5FFD6D7);
		}
		*/

		/*
		static ::Unity::Mathematics::quaternion op_Implicit_2(::Unity::Mathematics::float4 EA22924C70403BEB)
		{
			return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::float4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_OP_IMPLICIT_2_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		static ::Unity::Mathematics::quaternion EulerZYX(::Unity::Mathematics::float3 EEE843F1F378FA69)
		{
			return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_EULERZYX_OFFSET))(EEE843F1F378FA69);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::Unity::Mathematics::quaternion EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::quaternion))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_EQUALS_OFFSET))(this, EFF1A49B2A0B062F);
		}
		*/

		/*
		static ::Unity::Mathematics::quaternion AxisAngle(::Unity::Mathematics::float3 EC12E2CAB40B9172, ::System::Single F94EBBF50F4E7D67)
		{
			return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::float3, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_AXISANGLE_OFFSET))(EC12E2CAB40B9172, F94EBBF50F4E7D67);
		}
		*/

		::System::Boolean Equals_1(::System::Object* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_EQUALS_1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		/*
		static ::Unity::Mathematics::quaternion EulerXZY(::Unity::Mathematics::float3 EEE843F1F378FA69)
		{
			return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_EULERXZY_OFFSET))(EEE843F1F378FA69);
		}
		*/

		::System::String* ToString_1(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_TOSTRING_1_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}
	};
}
