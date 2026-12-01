#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float4.h"
#include "unitysdk/Unity/Mathematics/math_RotationOrder.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/float3x3.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define UNITY_MATHEMATICS_QUATERNION_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x9C7360)
#define UNITY_MATHEMATICS_QUATERNION_EQUALS_OFFSET UNITYSDK_OFFSET(0x989690)
#define UNITY_MATHEMATICS_QUATERNION_EULERXYZ_OFFSET UNITYSDK_OFFSET(0x206233E0)
#define UNITY_MATHEMATICS_QUATERNION_EULERXZY_OFFSET UNITYSDK_OFFSET(0x20623550)
#define UNITY_MATHEMATICS_QUATERNION_EULERYXZ_OFFSET UNITYSDK_OFFSET(0x206236B0)
#define UNITY_MATHEMATICS_QUATERNION_EULERYZX_OFFSET UNITYSDK_OFFSET(0x20623800)
#define UNITY_MATHEMATICS_QUATERNION_EULERZXY_OFFSET UNITYSDK_OFFSET(0x20623970)
#define UNITY_MATHEMATICS_QUATERNION_EULERZYX_OFFSET UNITYSDK_OFFSET(0x20623AB0)
#define UNITY_MATHEMATICS_QUATERNION_EULER_1_OFFSET UNITYSDK_OFFSET(0x20624390)
#define UNITY_MATHEMATICS_QUATERNION_EULER_OFFSET UNITYSDK_OFFSET(0x20623C20)
#define UNITY_MATHEMATICS_QUATERNION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x9C53F0)
#define UNITY_MATHEMATICS_QUATERNION_LOOKROTATIONSAFE_OFFSET UNITYSDK_OFFSET(0x206244B0)
#define UNITY_MATHEMATICS_QUATERNION_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x206233A0)
#define UNITY_MATHEMATICS_QUATERNION_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x20623390)
#define UNITY_MATHEMATICS_QUATERNION_ROTATEZ_OFFSET UNITYSDK_OFFSET(0x20624450)
#define UNITY_MATHEMATICS_QUATERNION_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x9C7770)
#define UNITY_MATHEMATICS_QUATERNION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9C7440)
#define UNITY_MATHEMATICS_QUATERNION__CCTOR_OFFSET UNITYSDK_OFFSET(0x206250A0)
#define UNITY_MATHEMATICS_QUATERNION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x395BE0)
#define UNITY_MATHEMATICS_QUATERNION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x9C7220)
#define UNITY_MATHEMATICS_QUATERNION__CTOR_OFFSET UNITYSDK_OFFSET(0x6D12E0)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int quaternion_TypeDefinitionIndex = 33093;

	struct alignas(4) quaternion
	{
		static ::Unity::Mathematics::quaternion* StaticGet_identity()
		{
			return (::Unity::Mathematics::quaternion*)Il2CppClass::FromTypeDefinitionIndex(quaternion_TypeDefinitionIndex)->GetStaticField(0x88F0);
		}
		::Unity::Mathematics::float4 value; // 0x10

		::System::Void _ctor(::System::Single x, ::System::Single y, ::System::Single z, ::System::Single w)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION__CTOR_OFFSET))(this, x, y, z, w);
		}

		::System::Void _ctor_1(::Unity::Mathematics::float4 value)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION__CTOR_1_OFFSET))(this, value);
		}

		::System::Void _ctor_2(::Unity::Mathematics::float3x3 m)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float3x3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION__CTOR_2_OFFSET))(this, m);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION__CCTOR_OFFSET))();
		}

		/*
		static ::UnityEngine::Quaternion op_Implicit(::Unity::Mathematics::quaternion q)
		{
			return ((::UnityEngine::Quaternion(*)(::Unity::Mathematics::quaternion))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_OP_IMPLICIT_OFFSET))(q);
		}
		*/

		/*
		static ::Unity::Mathematics::quaternion op_Implicit_1(::UnityEngine::Quaternion q)
		{
			return ((::Unity::Mathematics::quaternion(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_OP_IMPLICIT_1_OFFSET))(q);
		}
		*/

		/*
		static ::Unity::Mathematics::quaternion EulerXYZ(::Unity::Mathematics::float3 xyz)
		{
			return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_EULERXYZ_OFFSET))(xyz);
		}
		*/

		/*
		static ::Unity::Mathematics::quaternion EulerXZY(::Unity::Mathematics::float3 xyz)
		{
			return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_EULERXZY_OFFSET))(xyz);
		}
		*/

		/*
		static ::Unity::Mathematics::quaternion EulerYXZ(::Unity::Mathematics::float3 xyz)
		{
			return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_EULERYXZ_OFFSET))(xyz);
		}
		*/

		/*
		static ::Unity::Mathematics::quaternion EulerYZX(::Unity::Mathematics::float3 xyz)
		{
			return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_EULERYZX_OFFSET))(xyz);
		}
		*/

		/*
		static ::Unity::Mathematics::quaternion EulerZXY(::Unity::Mathematics::float3 xyz)
		{
			return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_EULERZXY_OFFSET))(xyz);
		}
		*/

		/*
		static ::Unity::Mathematics::quaternion EulerZYX(::Unity::Mathematics::float3 xyz)
		{
			return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_EULERZYX_OFFSET))(xyz);
		}
		*/

		/*
		static ::Unity::Mathematics::quaternion Euler(::Unity::Mathematics::float3 xyz, ::Unity::Mathematics::math_RotationOrder order)
		{
			return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::math_RotationOrder))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_EULER_OFFSET))(xyz, order);
		}
		*/

		/*
		static ::Unity::Mathematics::quaternion Euler_1(::System::Single x, ::System::Single y, ::System::Single z, ::Unity::Mathematics::math_RotationOrder order)
		{
			return ((::Unity::Mathematics::quaternion(*)(::System::Single, ::System::Single, ::System::Single, ::Unity::Mathematics::math_RotationOrder))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_EULER_1_OFFSET))(x, y, z, order);
		}
		*/

		/*
		static ::Unity::Mathematics::quaternion RotateZ(::System::Single angle)
		{
			return ((::Unity::Mathematics::quaternion(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_ROTATEZ_OFFSET))(angle);
		}
		*/

		/*
		static ::Unity::Mathematics::quaternion LookRotationSafe(::Unity::Mathematics::float3 forward, ::Unity::Mathematics::float3 up)
		{
			return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_LOOKROTATIONSAFE_OFFSET))(forward, up);
		}
		*/

		/*
		::System::Boolean Equals(::Unity::Mathematics::quaternion x)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::quaternion))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_EQUALS_OFFSET))(this, x);
		}
		*/

		::System::Boolean Equals_1(::System::Object* x)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_EQUALS_1_OFFSET))(this, x);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString_1(::System::String* format, ::System::IFormatProvider* formatProvider)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_QUATERNION_TOSTRING_1_OFFSET))(this, format, formatProvider);
		}
	};
}
