#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define P3D_MATRIX_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0xAD2B730)
#define P3D_MATRIX_GET_INVERSE_OFFSET UNITYSDK_OFFSET(0xAD2B860)
#define P3D_MATRIX_GET_MATRIX4X4_OFFSET UNITYSDK_OFFSET(0xAD2B150)
#define P3D_MATRIX_MULTIPLYPOINT_1_OFFSET UNITYSDK_OFFSET(0xAD2B750)
#define P3D_MATRIX_MULTIPLYPOINT_OFFSET UNITYSDK_OFFSET(0xAD2B030)
#define P3D_MATRIX_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0xAD2B3C0)
#define P3D_MATRIX_ROTATION_OFFSET UNITYSDK_OFFSET(0xAD2B2B0)
#define P3D_MATRIX_SCALING_OFFSET UNITYSDK_OFFSET(0xAD2AF40)
#define P3D_MATRIX_TRANSLATION_OFFSET UNITYSDK_OFFSET(0xAD2B1C0)

inline static constexpr unsigned int P3D_Matrix_TypeDefinitionIndex = 4994;

struct alignas(4) P3D_Matrix
{
	::System::Single m00; // 0x10
	::System::Single m10; // 0x14
	::System::Single m20; // 0x18
	::System::Single m01; // 0x1C
	::System::Single m11; // 0x20
	::System::Single m21; // 0x24
	::System::Single m02; // 0x28
	::System::Single m12; // 0x2C
	::System::Single m22; // 0x30

	/*
	static ::P3D_Matrix Scaling(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
	{
		return ((::P3D_Matrix(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + P3D_MATRIX_SCALING_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}
	*/

	::UnityEngine::Vector2 MultiplyPoint(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + P3D_MATRIX_MULTIPLYPOINT_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}

	::UnityEngine::Matrix4x4 get_Matrix4x4()
	{
		return ((::UnityEngine::Matrix4x4(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_MATRIX_GET_MATRIX4X4_OFFSET))(this);
	}

	/*
	static ::P3D_Matrix Translation(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
	{
		return ((::P3D_Matrix(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + P3D_MATRIX_TRANSLATION_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
	}
	*/

	/*
	static ::P3D_Matrix Rotation(::System::Single BF834F5665C88EA2)
	{
		return ((::P3D_Matrix(*)(::System::Single))((::PBYTE)hIl2Cpp + P3D_MATRIX_ROTATION_OFFSET))(BF834F5665C88EA2);
	}
	*/

	/*
	static ::P3D_Matrix op_Multiply(::P3D_Matrix AFCA99D64D1661F2, ::P3D_Matrix F80D0E884F6BF686)
	{
		return ((::P3D_Matrix(*)(::P3D_Matrix, ::P3D_Matrix))((::PBYTE)hIl2Cpp + P3D_MATRIX_OP_MULTIPLY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
	}
	*/

	/*
	static ::P3D_Matrix get_Identity()
	{
		return ((::P3D_Matrix(*)())((::PBYTE)hIl2Cpp + P3D_MATRIX_GET_IDENTITY_OFFSET))();
	}
	*/

	::UnityEngine::Vector2 MultiplyPoint_1(::UnityEngine::Vector2 EA22924C70403BEB)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + P3D_MATRIX_MULTIPLYPOINT_1_OFFSET))(this, EA22924C70403BEB);
	}

	/*
	::P3D_Matrix get_Inverse()
	{
		return ((::P3D_Matrix(*)(::PVOID))((::PBYTE)hIl2Cpp + P3D_MATRIX_GET_INVERSE_OFFSET))(this);
	}
	*/
};
