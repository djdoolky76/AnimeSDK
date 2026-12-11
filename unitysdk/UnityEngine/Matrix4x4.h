#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/FrustumPlanes.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_MATRIX4X4_DECOMPOSEPROJECTION_INJECTED_OFFSET UNITYSDK_OFFSET(0x15053B60)
#define UNITYENGINE_MATRIX4X4_DECOMPOSEPROJECTION_OFFSET UNITYSDK_OFFSET(0x15052A60)
#define UNITYENGINE_MATRIX4X4_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x15056330)
#define UNITYENGINE_MATRIX4X4_EQUALS_OFFSET UNITYSDK_OFFSET(0x15052820)
#define UNITYENGINE_MATRIX4X4_GETCOLUMN_OFFSET UNITYSDK_OFFSET(0x15052930)
#define UNITYENGINE_MATRIX4X4_GETDETERMINANT_INJECTED_OFFSET UNITYSDK_OFFSET(0x15055950)
#define UNITYENGINE_MATRIX4X4_GETDETERMINANT_OFFSET UNITYSDK_OFFSET(0x15054AA0)
#define UNITYENGINE_MATRIX4X4_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15055970)
#define UNITYENGINE_MATRIX4X4_GETLOSSYSCALE_INJECTED_OFFSET UNITYSDK_OFFSET(0x15054AF0)
#define UNITYENGINE_MATRIX4X4_GETLOSSYSCALE_OFFSET UNITYSDK_OFFSET(0x15054AB0)
#define UNITYENGINE_MATRIX4X4_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x15052AB0)
#define UNITYENGINE_MATRIX4X4_GETROTATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x15055960)
#define UNITYENGINE_MATRIX4X4_GETROTATION_OFFSET UNITYSDK_OFFSET(0x15054B30)
#define UNITYENGINE_MATRIX4X4_GETROW_OFFSET UNITYSDK_OFFSET(0x15053A70)
#define UNITYENGINE_MATRIX4X4_GET_DECOMPOSEPROJECTION_OFFSET UNITYSDK_OFFSET(0x15052A20)
#define UNITYENGINE_MATRIX4X4_GET_DETERMINANT_OFFSET UNITYSDK_OFFSET(0x15054A90)
#define UNITYENGINE_MATRIX4X4_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0x15055410)
#define UNITYENGINE_MATRIX4X4_GET_INVERSE_OFFSET UNITYSDK_OFFSET(0x15055440)
#define UNITYENGINE_MATRIX4X4_GET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x15055590)
#define UNITYENGINE_MATRIX4X4_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x15055580)
#define UNITYENGINE_MATRIX4X4_GET_LOSSYSCALE_OFFSET UNITYSDK_OFFSET(0x15055BC0)
#define UNITYENGINE_MATRIX4X4_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x15054B00)
#define UNITYENGINE_MATRIX4X4_GET_TRANSPOSE_OFFSET UNITYSDK_OFFSET(0x15054D10)
#define UNITYENGINE_MATRIX4X4_GET_ZERO_OFFSET UNITYSDK_OFFSET(0x150556C0)
#define UNITYENGINE_MATRIX4X4_INVERSE3DAFFINE_INJECTED_OFFSET UNITYSDK_OFFSET(0x15055260)
#define UNITYENGINE_MATRIX4X4_INVERSE3DAFFINE_OFFSET UNITYSDK_OFFSET(0x15055570)
#define UNITYENGINE_MATRIX4X4_INVERSE_INJECTED_OFFSET UNITYSDK_OFFSET(0x15055520)
#define UNITYENGINE_MATRIX4X4_INVERSE_OFFSET UNITYSDK_OFFSET(0x150554C0)
#define UNITYENGINE_MATRIX4X4_LOOKAT_INJECTED_OFFSET UNITYSDK_OFFSET(0x150556B0)
#define UNITYENGINE_MATRIX4X4_LOOKAT_OFFSET UNITYSDK_OFFSET(0x15055650)
#define UNITYENGINE_MATRIX4X4_MULTIPLYPOINT3X4_OFFSET UNITYSDK_OFFSET(0x15054C70)
#define UNITYENGINE_MATRIX4X4_MULTIPLYPOINT_OFFSET UNITYSDK_OFFSET(0x150557C0)
#define UNITYENGINE_MATRIX4X4_MULTIPLYVECTOR_OFFSET UNITYSDK_OFFSET(0x15054DF0)
#define UNITYENGINE_MATRIX4X4_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x150550E0)
#define UNITYENGINE_MATRIX4X4_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x15054FA0)
#define UNITYENGINE_MATRIX4X4_OP_MULTIPLY_1_OFFSET UNITYSDK_OFFSET(0x15055DC0)
#define UNITYENGINE_MATRIX4X4_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x15054E80)
#define UNITYENGINE_MATRIX4X4_ORTHO_INJECTED_OFFSET UNITYSDK_OFFSET(0x15055400)
#define UNITYENGINE_MATRIX4X4_ORTHO_OFFSET UNITYSDK_OFFSET(0x15055360)
#define UNITYENGINE_MATRIX4X4_PERSPECTIVE_INJECTED_OFFSET UNITYSDK_OFFSET(0x15055270)
#define UNITYENGINE_MATRIX4X4_PERSPECTIVE_OFFSET UNITYSDK_OFFSET(0x15055750)
#define UNITYENGINE_MATRIX4X4_ROTATE_OFFSET UNITYSDK_OFFSET(0x15055C00)
#define UNITYENGINE_MATRIX4X4_SCALE_OFFSET UNITYSDK_OFFSET(0x15055220)
#define UNITYENGINE_MATRIX4X4_SETCOLUMN_OFFSET UNITYSDK_OFFSET(0x15052AD0)
#define UNITYENGINE_MATRIX4X4_SETROW_OFFSET UNITYSDK_OFFSET(0x15055D60)
#define UNITYENGINE_MATRIX4X4_SETTRS_OFFSET UNITYSDK_OFFSET(0x150558B0)
#define UNITYENGINE_MATRIX4X4_SET_ITEM_1_OFFSET UNITYSDK_OFFSET(0x15055290)
#define UNITYENGINE_MATRIX4X4_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x15055280)
#define UNITYENGINE_MATRIX4X4_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x15053B70)
#define UNITYENGINE_MATRIX4X4_TOSTRING_OFFSET UNITYSDK_OFFSET(0x15052B40)
#define UNITYENGINE_MATRIX4X4_TRANSLATE_OFFSET UNITYSDK_OFFSET(0x15055530)
#define UNITYENGINE_MATRIX4X4_TRANSPOSE_INJECTED_OFFSET UNITYSDK_OFFSET(0x15052AA0)
#define UNITYENGINE_MATRIX4X4_TRANSPOSE_OFFSET UNITYSDK_OFFSET(0x15054D90)
#define UNITYENGINE_MATRIX4X4_TRS_INJECTED_OFFSET UNITYSDK_OFFSET(0x15055350)
#define UNITYENGINE_MATRIX4X4_TRS_OFFSET UNITYSDK_OFFSET(0x150556F0)
#define UNITYENGINE_MATRIX4X4__CCTOR_OFFSET UNITYSDK_OFFSET(0x15054B60)
#define UNITYENGINE_MATRIX4X4__CTOR_OFFSET UNITYSDK_OFFSET(0x15054BC0)

namespace UnityEngine
{
	inline static constexpr unsigned int Matrix4x4_TypeDefinitionIndex = 52226;

	struct alignas(4) Matrix4x4
	{
		static ::UnityEngine::Matrix4x4* StaticGet_identityMatrix()
		{
			return (::UnityEngine::Matrix4x4*)Il2CppClass::FromTypeDefinitionIndex(Matrix4x4_TypeDefinitionIndex)->GetStaticField(0x3AC, 1);
		}
		static ::UnityEngine::Matrix4x4* StaticGet_zeroMatrix()
		{
			return (::UnityEngine::Matrix4x4*)Il2CppClass::FromTypeDefinitionIndex(Matrix4x4_TypeDefinitionIndex)->GetStaticField(0x3EC, 1);
		}
		::System::Single m00; // 0x10
		::System::Single m10; // 0x14
		::System::Single m20; // 0x18
		::System::Single m30; // 0x1C
		::System::Single m01; // 0x20
		::System::Single m11; // 0x24
		::System::Single m21; // 0x28
		::System::Single m31; // 0x2C
		::System::Single m02; // 0x30
		::System::Single m12; // 0x34
		::System::Single m22; // 0x38
		::System::Single m32; // 0x3C
		::System::Single m03; // 0x40
		::System::Single m13; // 0x44
		::System::Single m23; // 0x48
		::System::Single m33; // 0x4C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::UnityEngine::Vector4 A41A3FD8357D4809, ::UnityEngine::Vector4 F70AE3CF1017F5DB, ::UnityEngine::Vector4 A2D3EC55B6464A34, ::UnityEngine::Vector4 BE163384FC778561)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4__CTOR_OFFSET))(this, A41A3FD8357D4809, F70AE3CF1017F5DB, A2D3EC55B6464A34, BE163384FC778561);
		}

		/*
		::System::Boolean Equals(::UnityEngine::Matrix4x4 EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::UnityEngine::FrustumPlanes get_decomposeProjection()
		{
			return ((::UnityEngine::FrustumPlanes(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_GET_DECOMPOSEPROJECTION_OFFSET))(this);
		}

		/*
		static ::System::Void Transpose_Injected(::UnityEngine::Matrix4x4& BE07DDE78696B027, ::UnityEngine::Matrix4x4& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4&, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_TRANSPOSE_INJECTED_OFFSET))(BE07DDE78696B027, B8B007D6F7F41854);
		}
		*/

		::UnityEngine::Vector3 GetPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_GETPOSITION_OFFSET))(this);
		}

		::System::Void SetColumn(::System::Int32 A49D34EC4D431153, ::UnityEngine::Vector4 BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_SETCOLUMN_OFFSET))(this, A49D34EC4D431153, BADA50C22872E992);
		}

		::System::String* ToString(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_TOSTRING_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}

		::UnityEngine::Vector4 GetRow(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_GETROW_OFFSET))(this, A49D34EC4D431153);
		}

		/*
		static ::System::Void DecomposeProjection_Injected(::UnityEngine::Matrix4x4& BF9836C7AB2C0426, ::UnityEngine::FrustumPlanes& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4&, ::UnityEngine::FrustumPlanes&))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_DECOMPOSEPROJECTION_INJECTED_OFFSET))(BF9836C7AB2C0426, B8B007D6F7F41854);
		}
		*/

		::System::String* ToString_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_TOSTRING_1_OFFSET))(this);
		}

		::System::Single get_determinant()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_GET_DETERMINANT_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetLossyScale()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_GETLOSSYSCALE_OFFSET))(this);
		}

		::UnityEngine::Quaternion get_rotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_GET_ROTATION_OFFSET))(this);
		}

		::UnityEngine::Vector3 MultiplyPoint3x4(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_MULTIPLYPOINT3X4_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		/*
		::UnityEngine::Matrix4x4 get_transpose()
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_GET_TRANSPOSE_OFFSET))(this);
		}
		*/

		::UnityEngine::Vector3 MultiplyVector(::UnityEngine::Vector3 E4FABDE113F0F712)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_MULTIPLYVECTOR_OFFSET))(this, E4FABDE113F0F712);
		}

		/*
		static ::UnityEngine::Vector4 op_Multiply(::UnityEngine::Matrix4x4 AFCA99D64D1661F2, ::UnityEngine::Vector4 E4FABDE113F0F712)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_OP_MULTIPLY_OFFSET))(AFCA99D64D1661F2, E4FABDE113F0F712);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::Matrix4x4 AFCA99D64D1661F2, ::UnityEngine::Matrix4x4 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::UnityEngine::Matrix4x4 Scale(::UnityEngine::Vector3 E4FABDE113F0F712)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_SCALE_OFFSET))(E4FABDE113F0F712);
		}
		*/

		/*
		static ::System::Boolean Inverse3DAffine_Injected(::UnityEngine::Matrix4x4& ED98CF975E7FF3B0, ::UnityEngine::Matrix4x4& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::UnityEngine::Matrix4x4&, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_INVERSE3DAFFINE_INJECTED_OFFSET))(ED98CF975E7FF3B0, EA4F97DD668BF1E6);
		}
		*/

		/*
		static ::System::Void Perspective_Injected(::System::Single E3322E07C2B6B55C, ::System::Single F39D0F86C95804DC, ::System::Single E6E00ED70CCCB5F6, ::System::Single BE06091DEFBAC32E, ::UnityEngine::Matrix4x4& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_PERSPECTIVE_INJECTED_OFFSET))(E3322E07C2B6B55C, F39D0F86C95804DC, E6E00ED70CCCB5F6, BE06091DEFBAC32E, B8B007D6F7F41854);
		}
		*/

		::System::Void set_Item(::System::Int32 AE9AFA4C0B73C141, ::System::Int32 BADA50C22872E992, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_SET_ITEM_OFFSET))(this, AE9AFA4C0B73C141, BADA50C22872E992, E195662459BB85EA);
		}

		/*
		static ::System::Void TRS_Injected(::UnityEngine::Vector3& AF78CCBDE604A425, ::UnityEngine::Quaternion& FF0DF5025148089D, ::UnityEngine::Vector3& F26414C46C419C55, ::UnityEngine::Matrix4x4& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::UnityEngine::Vector3&, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_TRS_INJECTED_OFFSET))(AF78CCBDE604A425, FF0DF5025148089D, F26414C46C419C55, B8B007D6F7F41854);
		}
		*/

		/*
		static ::UnityEngine::Matrix4x4 Ortho(::System::Single FCE701EDA934F910, ::System::Single EE5C8537E55DE083, ::System::Single EB393CFEBF10E7CF, ::System::Single B431320FF5BB419B, ::System::Single E6E00ED70CCCB5F6, ::System::Single BE06091DEFBAC32E)
		{
			return ((::UnityEngine::Matrix4x4(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_ORTHO_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083, EB393CFEBF10E7CF, B431320FF5BB419B, E6E00ED70CCCB5F6, BE06091DEFBAC32E);
		}
		*/

		/*
		static ::System::Void Ortho_Injected(::System::Single FCE701EDA934F910, ::System::Single EE5C8537E55DE083, ::System::Single EB393CFEBF10E7CF, ::System::Single B431320FF5BB419B, ::System::Single E6E00ED70CCCB5F6, ::System::Single BE06091DEFBAC32E, ::UnityEngine::Matrix4x4& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_ORTHO_INJECTED_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083, EB393CFEBF10E7CF, B431320FF5BB419B, E6E00ED70CCCB5F6, BE06091DEFBAC32E, B8B007D6F7F41854);
		}
		*/

		/*
		static ::UnityEngine::Matrix4x4 get_identity()
		{
			return ((::UnityEngine::Matrix4x4(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_GET_IDENTITY_OFFSET))();
		}
		*/

		/*
		::UnityEngine::Matrix4x4 get_inverse()
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_GET_INVERSE_OFFSET))(this);
		}
		*/

		/*
		static ::UnityEngine::Matrix4x4 Inverse(::UnityEngine::Matrix4x4 BE07DDE78696B027)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_INVERSE_OFFSET))(BE07DDE78696B027);
		}
		*/

		/*
		static ::UnityEngine::Matrix4x4 Translate(::UnityEngine::Vector3 E4FABDE113F0F712)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_TRANSLATE_OFFSET))(E4FABDE113F0F712);
		}
		*/

		::UnityEngine::Vector4 GetColumn(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_GETCOLUMN_OFFSET))(this, A49D34EC4D431153);
		}

		/*
		static ::System::Boolean Inverse3DAffine(::UnityEngine::Matrix4x4 ED98CF975E7FF3B0, ::UnityEngine::Matrix4x4& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_INVERSE3DAFFINE_OFFSET))(ED98CF975E7FF3B0, EA4F97DD668BF1E6);
		}
		*/

		::System::Single get_Item(::System::Int32 AE9AFA4C0B73C141, ::System::Int32 BADA50C22872E992)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_GET_ITEM_OFFSET))(this, AE9AFA4C0B73C141, BADA50C22872E992);
		}

		/*
		static ::UnityEngine::Matrix4x4 LookAt(::UnityEngine::Vector3 F4191CE07968336A, ::UnityEngine::Vector3 F057CEE851D2D769, ::UnityEngine::Vector3 BDB3D854A5FFD6D7)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_LOOKAT_OFFSET))(F4191CE07968336A, F057CEE851D2D769, BDB3D854A5FFD6D7);
		}
		*/

		/*
		static ::UnityEngine::Matrix4x4 get_zero()
		{
			return ((::UnityEngine::Matrix4x4(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_GET_ZERO_OFFSET))();
		}
		*/

		::UnityEngine::FrustumPlanes DecomposeProjection()
		{
			return ((::UnityEngine::FrustumPlanes(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_DECOMPOSEPROJECTION_OFFSET))(this);
		}

		/*
		static ::UnityEngine::Matrix4x4 TRS(::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Quaternion FF0DF5025148089D, ::UnityEngine::Vector3 F26414C46C419C55)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_TRS_OFFSET))(AF78CCBDE604A425, FF0DF5025148089D, F26414C46C419C55);
		}
		*/

		/*
		static ::System::Void LookAt_Injected(::UnityEngine::Vector3& F4191CE07968336A, ::UnityEngine::Vector3& F057CEE851D2D769, ::UnityEngine::Vector3& BDB3D854A5FFD6D7, ::UnityEngine::Matrix4x4& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_LOOKAT_INJECTED_OFFSET))(F4191CE07968336A, F057CEE851D2D769, BDB3D854A5FFD6D7, B8B007D6F7F41854);
		}
		*/

		::System::Single get_Item_1(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_GET_ITEM_1_OFFSET))(this, A49D34EC4D431153);
		}

		/*
		static ::UnityEngine::Matrix4x4 Transpose(::UnityEngine::Matrix4x4 BE07DDE78696B027)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_TRANSPOSE_OFFSET))(BE07DDE78696B027);
		}
		*/

		/*
		static ::UnityEngine::Matrix4x4 Perspective(::System::Single E3322E07C2B6B55C, ::System::Single F39D0F86C95804DC, ::System::Single E6E00ED70CCCB5F6, ::System::Single BE06091DEFBAC32E)
		{
			return ((::UnityEngine::Matrix4x4(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_PERSPECTIVE_OFFSET))(E3322E07C2B6B55C, F39D0F86C95804DC, E6E00ED70CCCB5F6, BE06091DEFBAC32E);
		}
		*/

		::UnityEngine::Vector3 MultiplyPoint(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_MULTIPLYPOINT_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Void set_Item_1(::System::Int32 A49D34EC4D431153, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_SET_ITEM_1_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Void SetTRS(::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Quaternion FF0DF5025148089D, ::UnityEngine::Vector3 F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_SETTRS_OFFSET))(this, AF78CCBDE604A425, FF0DF5025148089D, F26414C46C419C55);
		}

		/*
		static ::System::Single GetDeterminant_Injected(::UnityEngine::Matrix4x4& BF9836C7AB2C0426)
		{
			return ((::System::Single(*)(::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_GETDETERMINANT_INJECTED_OFFSET))(BF9836C7AB2C0426);
		}
		*/

		::UnityEngine::Quaternion GetRotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_GETROTATION_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_GETHASHCODE_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_lossyScale()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_GET_LOSSYSCALE_OFFSET))(this);
		}

		/*
		static ::System::Void Inverse_Injected(::UnityEngine::Matrix4x4& BE07DDE78696B027, ::UnityEngine::Matrix4x4& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4&, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_INVERSE_INJECTED_OFFSET))(BE07DDE78696B027, B8B007D6F7F41854);
		}
		*/

		/*
		static ::UnityEngine::Matrix4x4 Rotate(::UnityEngine::Quaternion FF0DF5025148089D)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_ROTATE_OFFSET))(FF0DF5025148089D);
		}
		*/

		::System::Void SetRow(::System::Int32 A49D34EC4D431153, ::UnityEngine::Vector4 AE9AFA4C0B73C141)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_SETROW_OFFSET))(this, A49D34EC4D431153, AE9AFA4C0B73C141);
		}

		/*
		static ::System::Void GetRotation_Injected(::UnityEngine::Matrix4x4& BF9836C7AB2C0426, ::UnityEngine::Quaternion& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_GETROTATION_INJECTED_OFFSET))(BF9836C7AB2C0426, B8B007D6F7F41854);
		}
		*/

		::System::Single GetDeterminant()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_GETDETERMINANT_OFFSET))(this);
		}

		/*
		static ::UnityEngine::Matrix4x4 op_Multiply_1(::UnityEngine::Matrix4x4 AFCA99D64D1661F2, ::UnityEngine::Matrix4x4 F80D0E884F6BF686)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_OP_MULTIPLY_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Boolean Equals_1(::System::Object* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		static ::System::Void GetLossyScale_Injected(::UnityEngine::Matrix4x4& BF9836C7AB2C0426, ::UnityEngine::Vector3& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_GETLOSSYSCALE_INJECTED_OFFSET))(BF9836C7AB2C0426, B8B007D6F7F41854);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::UnityEngine::Matrix4x4 AFCA99D64D1661F2, ::UnityEngine::Matrix4x4 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_MATRIX4X4_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/
	};
}
