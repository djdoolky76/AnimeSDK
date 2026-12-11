#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace System { class Object; }

#define MIHOYO_HYG_TILE_TRANSFORMDATA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xCA729B0)
#define MIHOYO_HYG_TILE_TRANSFORMDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0xCA72800)
#define MIHOYO_HYG_TILE_TRANSFORMDATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xCA71030)
#define MIHOYO_HYG_TILE_TRANSFORMDATA_GET_LOCALROTATION_OFFSET UNITYSDK_OFFSET(0xCA727A0)
#define MIHOYO_HYG_TILE_TRANSFORMDATA_MULTIPLYTRANSFORM_1_OFFSET UNITYSDK_OFFSET(0xCA71980)
#define MIHOYO_HYG_TILE_TRANSFORMDATA_MULTIPLYTRANSFORM_OFFSET UNITYSDK_OFFSET(0xCA71720)
#define MIHOYO_HYG_TILE_TRANSFORMDATA_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xCA72460)
#define MIHOYO_HYG_TILE_TRANSFORMDATA_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xCA72600)
#define MIHOYO_HYG_TILE_TRANSFORMDATA_OP_MULTIPLY_1_OFFSET UNITYSDK_OFFSET(0xCA71AD0)
#define MIHOYO_HYG_TILE_TRANSFORMDATA_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0xCA71170)
#define MIHOYO_HYG_TILE_TRANSFORMDATA_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xCA71EB0)
#define MIHOYO_HYG_TILE_TRANSFORMDATA_TOMATRIX_OFFSET UNITYSDK_OFFSET(0xCA71580)
#define MIHOYO_HYG_TILE_TRANSFORMDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0xCA718F0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TransformData_TypeDefinitionIndex = 1532;

	struct alignas(4) TransformData
	{
		static ::miHoYo::HYG::Tile::TransformData* StaticGet_SlightUpward()
		{
			return (::miHoYo::HYG::Tile::TransformData*)Il2CppClass::FromTypeDefinitionIndex(TransformData_TypeDefinitionIndex)->GetStaticField(0x5610, 1);
		}
		static ::miHoYo::HYG::Tile::TransformData* StaticGet_Identity()
		{
			return (::miHoYo::HYG::Tile::TransformData*)Il2CppClass::FromTypeDefinitionIndex(TransformData_TypeDefinitionIndex)->GetStaticField(0x5634, 1);
		}
		::UnityEngine::Vector3 localPosition; // 0x10
		::UnityEngine::Vector3 localScale; // 0x1C
		::UnityEngine::Vector3 localEulerAngles; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TRANSFORMDATA__CCTOR_OFFSET))();
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TRANSFORMDATA_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::Tile::TransformData op_Multiply(::UnityEngine::Matrix4x4 AFCA99D64D1661F2, ::miHoYo::HYG::Tile::TransformData F80D0E884F6BF686)
		{
			return ((::miHoYo::HYG::Tile::TransformData(*)(::UnityEngine::Matrix4x4, ::miHoYo::HYG::Tile::TransformData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TRANSFORMDATA_OP_MULTIPLY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::System::Void MultiplyTransform(::miHoYo::HYG::Tile::TransformData AD24C047664780B7, ::miHoYo::HYG::Tile::TransformData E20FF641130C5219, ::UnityEngine::Matrix4x4 BB0768AD5BE1B5BA, ::UnityEngine::Matrix4x4& B87BCFB6DF34ACA8)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Tile::TransformData, ::miHoYo::HYG::Tile::TransformData, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TRANSFORMDATA_MULTIPLYTRANSFORM_OFFSET))(AD24C047664780B7, E20FF641130C5219, BB0768AD5BE1B5BA, B87BCFB6DF34ACA8);
		}
		*/

		static ::System::Void MultiplyTransform_1(::UnityEngine::Matrix4x4 AD24C047664780B7, ::UnityEngine::Matrix4x4 E20FF641130C5219, ::UnityEngine::Matrix4x4 BB0768AD5BE1B5BA, ::UnityEngine::Matrix4x4& B87BCFB6DF34ACA8)
		{
			return ((::System::Void(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TRANSFORMDATA_MULTIPLYTRANSFORM_1_OFFSET))(AD24C047664780B7, E20FF641130C5219, BB0768AD5BE1B5BA, B87BCFB6DF34ACA8);
		}

		/*
		static ::miHoYo::HYG::Tile::TransformData op_Multiply_1(::miHoYo::HYG::Tile::TransformData AFCA99D64D1661F2, ::UnityEngine::Matrix4x4 F80D0E884F6BF686)
		{
			return ((::miHoYo::HYG::Tile::TransformData(*)(::miHoYo::HYG::Tile::TransformData, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TRANSFORMDATA_OP_MULTIPLY_1_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		::miHoYo::HYG::Tile::TransformData RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::TransformData(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TRANSFORMDATA_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::Tile::TransformData AFCA99D64D1661F2, ::miHoYo::HYG::Tile::TransformData F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TransformData, ::miHoYo::HYG::Tile::TransformData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TRANSFORMDATA_OP_EQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::Tile::TransformData AFCA99D64D1661F2, ::miHoYo::HYG::Tile::TransformData F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Tile::TransformData, ::miHoYo::HYG::Tile::TransformData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TRANSFORMDATA_OP_INEQUALITY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::UnityEngine::Quaternion get_localRotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TRANSFORMDATA_GET_LOCALROTATION_OFFSET))(this);
		}

		::UnityEngine::Matrix4x4 ToMatrix()
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TRANSFORMDATA_TOMATRIX_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TRANSFORMDATA_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::Tile::TransformData EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TransformData))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TRANSFORMDATA_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
