#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { class Object; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define MIHOYO_HYG_HTRANSFORM_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xCCFA660)
#define MIHOYO_HYG_HTRANSFORM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xCCF7140)
#define MIHOYO_HYG_HTRANSFORM_EQUALS_OFFSET UNITYSDK_OFFSET(0xCCF6E80)
#define MIHOYO_HYG_HTRANSFORM_FROMLOCALTRANSFORM_OFFSET UNITYSDK_OFFSET(0xCCFB370)
#define MIHOYO_HYG_HTRANSFORM_FROMMATRIX4X4_OFFSET UNITYSDK_OFFSET(0xCCFAEE0)
#define MIHOYO_HYG_HTRANSFORM_FROMPOSITION_OFFSET UNITYSDK_OFFSET(0xCCF83A0)
#define MIHOYO_HYG_HTRANSFORM_FROMROTATION_OFFSET UNITYSDK_OFFSET(0xCCFB500)
#define MIHOYO_HYG_HTRANSFORM_FROMSCALE_OFFSET UNITYSDK_OFFSET(0xCCF7370)
#define MIHOYO_HYG_HTRANSFORM_FROMTRANSFORM_OFFSET UNITYSDK_OFFSET(0xCCFA860)
#define MIHOYO_HYG_HTRANSFORM_GENDELTA_OFFSET UNITYSDK_OFFSET(0xCCF8910)
#define MIHOYO_HYG_HTRANSFORM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xCCFB2A0)
#define MIHOYO_HYG_HTRANSFORM_GETRELATIVETRANSFORM_OFFSET UNITYSDK_OFFSET(0xCCF77F0)
#define MIHOYO_HYG_HTRANSFORM_GETSAFESCALERECIPROCAL_OFFSET UNITYSDK_OFFSET(0xCCF94A0)
#define MIHOYO_HYG_HTRANSFORM_GET_BACK_OFFSET UNITYSDK_OFFSET(0xCCF8760)
#define MIHOYO_HYG_HTRANSFORM_GET_DOWN_OFFSET UNITYSDK_OFFSET(0xCCF9B80)
#define MIHOYO_HYG_HTRANSFORM_GET_EULERANGLES_OFFSET UNITYSDK_OFFSET(0xCCF9910)
#define MIHOYO_HYG_HTRANSFORM_GET_FORWARD_OFFSET UNITYSDK_OFFSET(0xCCF6CA0)
#define MIHOYO_HYG_HTRANSFORM_GET_FORWARD_OFFSET UNITYSDK_OFFSET(0xCCF7DD0)
#define MIHOYO_HYG_HTRANSFORM_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xCCF9FE0)
#define MIHOYO_HYG_HTRANSFORM_GET_LEFT_OFFSET UNITYSDK_OFFSET(0xCCFB600)
#define MIHOYO_HYG_HTRANSFORM_GET_LOCALTOWORLDMATRIX_OFFSET UNITYSDK_OFFSET(0xCCF9520)
#define MIHOYO_HYG_HTRANSFORM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xCCFA190)
#define MIHOYO_HYG_HTRANSFORM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xCCFB9D0)
#define MIHOYO_HYG_HTRANSFORM_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0xCCF84A0)
#define MIHOYO_HYG_HTRANSFORM_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xCCF99F0)
#define MIHOYO_HYG_HTRANSFORM_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xCCFB0A0)
#define MIHOYO_HYG_HTRANSFORM_GET_SCALE_OFFSET UNITYSDK_OFFSET(0xCCFB4E0)
#define MIHOYO_HYG_HTRANSFORM_GET_UP_OFFSET UNITYSDK_OFFSET(0xCCF7640)
#define MIHOYO_HYG_HTRANSFORM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCCF8650)
#define MIHOYO_HYG_HTRANSFORM_INVERSETRANSFORMDIRECTION_OFFSET UNITYSDK_OFFSET(0xCCFB0B0)
#define MIHOYO_HYG_HTRANSFORM_INVERSETRANSFORMPOINT_OFFSET UNITYSDK_OFFSET(0xCCF7F80)
#define MIHOYO_HYG_HTRANSFORM_INVERSETRANSFORMROTATION_OFFSET UNITYSDK_OFFSET(0xCCF7490)
#define MIHOYO_HYG_HTRANSFORM_INVERSETRANSFORMSCALE_OFFSET UNITYSDK_OFFSET(0xCCF9A40)
#define MIHOYO_HYG_HTRANSFORM_INVERSETRANSFORMVECTOR_OFFSET UNITYSDK_OFFSET(0xCCF9040)
#define MIHOYO_HYG_HTRANSFORM_ISVALIDPOSITION_OFFSET UNITYSDK_OFFSET(0xCCF6E50)
#define MIHOYO_HYG_HTRANSFORM_ISVALIDROTATION_OFFSET UNITYSDK_OFFSET(0xCCFA1A0)
#define MIHOYO_HYG_HTRANSFORM_ISVALIDSCALE_OFFSET UNITYSDK_OFFSET(0xCCF9B10)
#define MIHOYO_HYG_HTRANSFORM_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xCCFA9D0)
#define MIHOYO_HYG_HTRANSFORM_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xCCFA200)
#define MIHOYO_HYG_HTRANSFORM_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xCCF9D30)
#define MIHOYO_HYG_HTRANSFORM_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0xCCF95E0)
#define MIHOYO_HYG_HTRANSFORM_POSITIONSEQUAL_OFFSET UNITYSDK_OFFSET(0xCCFA820)
#define MIHOYO_HYG_HTRANSFORM_ROTATIONSEQUAL_OFFSET UNITYSDK_OFFSET(0xCCFB040)
#define MIHOYO_HYG_HTRANSFORM_SCALESEQUAL_OFFSET UNITYSDK_OFFSET(0xCCFB330)
#define MIHOYO_HYG_HTRANSFORM_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xCCF92E0)
#define MIHOYO_HYG_HTRANSFORM_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xCCF8490)
#define MIHOYO_HYG_HTRANSFORM_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xCCFB5F0)
#define MIHOYO_HYG_HTRANSFORM_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0xCCF9FD0)
#define MIHOYO_HYG_HTRANSFORM_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0xCCFB030)
#define MIHOYO_HYG_HTRANSFORM_SET_SCALE_OFFSET UNITYSDK_OFFSET(0xCCFA1F0)
#define MIHOYO_HYG_HTRANSFORM_TRANSFORMDIRECTION_OFFSET UNITYSDK_OFFSET(0xCCFB7B0)
#define MIHOYO_HYG_HTRANSFORM_TRANSFORMPOINT_OFFSET UNITYSDK_OFFSET(0xCCF7C00)
#define MIHOYO_HYG_HTRANSFORM_TRANSFORMROTATION_OFFSET UNITYSDK_OFFSET(0xCCF8240)
#define MIHOYO_HYG_HTRANSFORM_TRANSFORMSCALE_OFFSET UNITYSDK_OFFSET(0xCCF9A00)
#define MIHOYO_HYG_HTRANSFORM_TRANSFORMVECTOR_OFFSET UNITYSDK_OFFSET(0xCCFA4A0)
#define MIHOYO_HYG_HTRANSFORM__CCTOR_OFFSET UNITYSDK_OFFSET(0xCCFB960)
#define MIHOYO_HYG_HTRANSFORM__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCCF7460)
#define MIHOYO_HYG_HTRANSFORM__CTOR_OFFSET UNITYSDK_OFFSET(0xCCF95B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HTransform_TypeDefinitionIndex = 16047;

	struct alignas(4) HTransform
	{
		static ::miHoYo::HYG::HTransform* StaticGet_Identity()
		{
			return (::miHoYo::HYG::HTransform*)Il2CppClass::FromTypeDefinitionIndex(HTransform_TypeDefinitionIndex)->GetStaticField(0x544C, 1);
		}
		// static const ::System::Single SmallNumber; // 0x0
		::UnityEngine::Vector3 _position; // 0x10
		::UnityEngine::Quaternion _rotation; // 0x1C
		::UnityEngine::Vector3 _scale; // 0x2C

		::System::Void _ctor(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM__CTOR_OFFSET))(this, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}

		::System::Void _ctor_1(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::UnityEngine::Vector3 BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM__CTOR_1_OFFSET))(this, E9B0D312D0999C8E, B2FCE2F5AE4B192B, BE6B880A8A179B1B);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM__CCTOR_OFFSET))();
		}

		::UnityEngine::Vector3 get_forward()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_GET_FORWARD_OFFSET))(this);
		}

		static ::System::Boolean IsValidPosition(::UnityEngine::Vector3 E9B0D312D0999C8E)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_ISVALIDPOSITION_OFFSET))(E9B0D312D0999C8E);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::miHoYo::HYG::HTransform EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::HTransform))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::miHoYo::HYG::HTransform FromScale(::UnityEngine::Vector3 BE6B880A8A179B1B)
		{
			return ((::miHoYo::HYG::HTransform(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_FROMSCALE_OFFSET))(BE6B880A8A179B1B);
		}
		*/

		::UnityEngine::Quaternion InverseTransformRotation(::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_INVERSETRANSFORMROTATION_OFFSET))(this, B2FCE2F5AE4B192B);
		}

		::UnityEngine::Vector3 get_Up()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_GET_UP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::HTransform GetRelativeTransform(::miHoYo::HYG::HTransform& EA7DFFDE8620248D)
		{
			return ((::miHoYo::HYG::HTransform(*)(::PVOID, ::miHoYo::HYG::HTransform&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_GETRELATIVETRANSFORM_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::UnityEngine::Vector3 TransformPoint(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_TRANSFORMPOINT_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::UnityEngine::Vector3 get_Forward()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_GET_FORWARD_OFFSET))(this);
		}

		::UnityEngine::Vector3 InverseTransformPoint(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_INVERSETRANSFORMPOINT_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::UnityEngine::Quaternion TransformRotation(::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_TRANSFORMROTATION_OFFSET))(this, B2FCE2F5AE4B192B);
		}

		/*
		static ::miHoYo::HYG::HTransform FromPosition(::UnityEngine::Vector3 E9B0D312D0999C8E)
		{
			return ((::miHoYo::HYG::HTransform(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_FROMPOSITION_OFFSET))(E9B0D312D0999C8E);
		}
		*/

		::System::Void set_Position(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_Right()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_GET_RIGHT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::UnityEngine::Vector3 get_Back()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_GET_BACK_OFFSET))(this);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::UnityEngine::Vector3 InverseTransformVector(::UnityEngine::Vector3 E4FABDE113F0F712)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_INVERSETRANSFORMVECTOR_OFFSET))(this, E4FABDE113F0F712);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		static ::UnityEngine::Vector3 GetSafeScaleReciprocal(::UnityEngine::Vector3& BE6B880A8A179B1B)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_GETSAFESCALERECIPROCAL_OFFSET))(BE6B880A8A179B1B);
		}

		::UnityEngine::Matrix4x4 get_LocalToWorldMatrix()
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_GET_LOCALTOWORLDMATRIX_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::HTransform op_Multiply(::miHoYo::HYG::HTransform BF834F5665C88EA2, ::miHoYo::HYG::HTransform E127E220E7FA5ED0)
		{
			return ((::miHoYo::HYG::HTransform(*)(::miHoYo::HYG::HTransform, ::miHoYo::HYG::HTransform))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_OP_MULTIPLY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::UnityEngine::Vector3 get_EulerAngles()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_GET_EULERANGLES_OFFSET))(this);
		}

		::UnityEngine::Quaternion get_Rotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_GET_ROTATION_OFFSET))(this);
		}

		::UnityEngine::Vector3 TransformScale(::UnityEngine::Vector3 BE6B880A8A179B1B)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_TRANSFORMSCALE_OFFSET))(this, BE6B880A8A179B1B);
		}

		::UnityEngine::Vector3 InverseTransformScale(::UnityEngine::Vector3 BE6B880A8A179B1B)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_INVERSETRANSFORMSCALE_OFFSET))(this, BE6B880A8A179B1B);
		}

		static ::System::Boolean IsValidScale(::UnityEngine::Vector3 BE6B880A8A179B1B)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_ISVALIDSCALE_OFFSET))(BE6B880A8A179B1B);
		}

		::UnityEngine::Vector3 get_Down()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_GET_DOWN_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::HTransform BF834F5665C88EA2, ::miHoYo::HYG::HTransform E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::HTransform, ::miHoYo::HYG::HTransform))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_OP_INEQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::System::Void set_Rotation(::UnityEngine::Quaternion E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_SET_ROTATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_GET_ISVALID_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_Position()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_GET_POSITION_OFFSET))(this);
		}

		static ::System::Boolean IsValidRotation(::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::System::Boolean(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_ISVALIDROTATION_OFFSET))(B2FCE2F5AE4B192B);
		}

		::System::Void set_Scale(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_SET_SCALE_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::HTransform BF834F5665C88EA2, ::miHoYo::HYG::HTransform E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::HTransform, ::miHoYo::HYG::HTransform))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::UnityEngine::Vector3 TransformVector(::UnityEngine::Vector3 E4FABDE113F0F712)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_TRANSFORMVECTOR_OFFSET))(this, E4FABDE113F0F712);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		static ::System::Boolean PositionsEqual(::UnityEngine::Vector3 BF834F5665C88EA2, ::UnityEngine::Vector3 E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_POSITIONSEQUAL_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		/*
		static ::miHoYo::HYG::HTransform FromTransform(::UnityEngine::Transform* FC109E6EB61D841E)
		{
			return ((::miHoYo::HYG::HTransform(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_FROMTRANSFORM_OFFSET))(FC109E6EB61D841E);
		}
		*/

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		/*
		static ::miHoYo::HYG::HTransform FromMatrix4x4(::UnityEngine::Matrix4x4 EF4AF53544376F82)
		{
			return ((::miHoYo::HYG::HTransform(*)(::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_FROMMATRIX4X4_OFFSET))(EF4AF53544376F82);
		}
		*/

		::System::Void set_rotation(::UnityEngine::Quaternion E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_SET_ROTATION_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean RotationsEqual(::UnityEngine::Quaternion BF834F5665C88EA2, ::UnityEngine::Quaternion E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_ROTATIONSEQUAL_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::UnityEngine::Quaternion get_rotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_GET_ROTATION_OFFSET))(this);
		}

		::UnityEngine::Vector3 InverseTransformDirection(::UnityEngine::Vector3 EB43923D60F530A4)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_INVERSETRANSFORMDIRECTION_OFFSET))(this, EB43923D60F530A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_GETHASHCODE_OFFSET))(this);
		}

		static ::System::Boolean ScalesEqual(::UnityEngine::Vector3 BF834F5665C88EA2, ::UnityEngine::Vector3 E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_SCALESEQUAL_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		/*
		static ::miHoYo::HYG::HTransform FromLocalTransform(::UnityEngine::Transform* FC109E6EB61D841E)
		{
			return ((::miHoYo::HYG::HTransform(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_FROMLOCALTRANSFORM_OFFSET))(FC109E6EB61D841E);
		}
		*/

		::UnityEngine::Vector3 get_Scale()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_GET_SCALE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::HTransform FromRotation(::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::miHoYo::HYG::HTransform(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_FROMROTATION_OFFSET))(B2FCE2F5AE4B192B);
		}
		*/

		::System::Void set_position(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_Left()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_GET_LEFT_OFFSET))(this);
		}

		::UnityEngine::Vector3 TransformDirection(::UnityEngine::Vector3 EB43923D60F530A4)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_TRANSFORMDIRECTION_OFFSET))(this, EB43923D60F530A4);
		}

		::UnityEngine::Vector3 get_position()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HTRANSFORM_GET_POSITION_OFFSET))(this);
		}
	};
}
