#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbQuat.h"
#include "unitysdk/Mdb/MdbVec3.h"
#include "unitysdk/System/ValueType.h"

#define MDB_MDBTRANSFORM_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84D1CE0)
#define MDB_MDBTRANSFORM_EQUALS_OFFSET UNITYSDK_OFFSET(0x84D1BC0)
#define MDB_MDBTRANSFORM_GETROTATION_OFFSET UNITYSDK_OFFSET(0x84D1A50)
#define MDB_MDBTRANSFORM_GETTRANSLATION_OFFSET UNITYSDK_OFFSET(0x84D2200)
#define MDB_MDBTRANSFORM_INVERSE_OFFSET UNITYSDK_OFFSET(0x84D1680)
#define MDB_MDBTRANSFORM_ISIDENTITY_OFFSET UNITYSDK_OFFSET(0x84D19A0)
#define MDB_MDBTRANSFORM_MULTI_OFFSET UNITYSDK_OFFSET(0x84D1D10)
#define MDB_MDBTRANSFORM_ROTATE_OFFSET UNITYSDK_OFFSET(0x84D1830)
#define MDB_MDBTRANSFORM_SETBYQUATANDPOS_OFFSET UNITYSDK_OFFSET(0x84D1980)
#define MDB_MDBTRANSFORM_SETCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x84D2220)
#define MDB_MDBTRANSFORM_SETIDENTITY_OFFSET UNITYSDK_OFFSET(0x84D2090)
#define MDB_MDBTRANSFORM_SETROTATION_OFFSET UNITYSDK_OFFSET(0x84D1D00)
#define MDB_MDBTRANSFORM_SETTRANSLATION_OFFSET UNITYSDK_OFFSET(0x84D1CD0)
#define MDB_MDBTRANSFORM_TRANSFORMPOSITION_OFFSET UNITYSDK_OFFSET(0x84D1A60)
#define MDB_MDBTRANSFORM_TRANSFORMVECTOR_OFFSET UNITYSDK_OFFSET(0x84D20B0)
#define MDB_MDBTRANSFORM__CTOR_OFFSET UNITYSDK_OFFSET(0x84D1810)

namespace Mdb
{
	inline static constexpr unsigned int MdbTransform_TypeDefinitionIndex = 46747;

	struct alignas(4) MdbTransform
	{
		::Mdb::MdbQuat MdbRotation; // 0x10
		::Mdb::MdbVec3 MdbPosition; // 0x20

		::System::Void _ctor(::Mdb::MdbQuat F52CE68889562FAC, ::Mdb::MdbVec3 B9BB59DA72BBFECF)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbQuat, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBTRANSFORM__CTOR_OFFSET))(this, F52CE68889562FAC, B9BB59DA72BBFECF);
		}

		/*
		::Mdb::MdbTransform Inverse()
		{
			return ((::Mdb::MdbTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBTRANSFORM_INVERSE_OFFSET))(this);
		}
		*/

		::Mdb::MdbVec3 Rotate(::Mdb::MdbVec3 ED98CF975E7FF3B0)
		{
			return ((::Mdb::MdbVec3(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBTRANSFORM_ROTATE_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void SetByQuatAndPos(::Mdb::MdbQuat F52CE68889562FAC, ::Mdb::MdbVec3 B9BB59DA72BBFECF)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbQuat, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBTRANSFORM_SETBYQUATANDPOS_OFFSET))(this, F52CE68889562FAC, B9BB59DA72BBFECF);
		}

		::System::Boolean IsIdentity()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBTRANSFORM_ISIDENTITY_OFFSET))(this);
		}

		::Mdb::MdbQuat GetRotation()
		{
			return ((::Mdb::MdbQuat(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBTRANSFORM_GETROTATION_OFFSET))(this);
		}

		::Mdb::MdbVec3 TransformPosition(::Mdb::MdbVec3 A39E56C47E55892A)
		{
			return ((::Mdb::MdbVec3(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBTRANSFORM_TRANSFORMPOSITION_OFFSET))(this, A39E56C47E55892A);
		}

		/*
		::System::Boolean Equals(::Mdb::MdbTransform B34BF2945415A962, ::System::Single ABCD6F6EB053B9AF)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::MdbTransform, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBTRANSFORM_EQUALS_OFFSET))(this, B34BF2945415A962, ABCD6F6EB053B9AF);
		}
		*/

		::System::Void SetTranslation(::Mdb::MdbVec3 A39E56C47E55892A)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBTRANSFORM_SETTRANSLATION_OFFSET))(this, A39E56C47E55892A);
		}

		/*
		::System::Void DeepCopy(::Mdb::MdbTransform A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbTransform))((::PBYTE)hIl2Cpp + MDB_MDBTRANSFORM_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
		*/

		::System::Void SetRotation(::Mdb::MdbQuat F592E7019095A8D0)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbQuat))((::PBYTE)hIl2Cpp + MDB_MDBTRANSFORM_SETROTATION_OFFSET))(this, F592E7019095A8D0);
		}

		/*
		::Mdb::MdbTransform Multi(::Mdb::MdbTransform ED98CF975E7FF3B0)
		{
			return ((::Mdb::MdbTransform(*)(::PVOID, ::Mdb::MdbTransform))((::PBYTE)hIl2Cpp + MDB_MDBTRANSFORM_MULTI_OFFSET))(this, ED98CF975E7FF3B0);
		}
		*/

		::System::Void SetIdentity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBTRANSFORM_SETIDENTITY_OFFSET))(this);
		}

		::Mdb::MdbVec3 TransformVector(::Mdb::MdbVec3 BE12A4B0002AAA39)
		{
			return ((::Mdb::MdbVec3(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBTRANSFORM_TRANSFORMVECTOR_OFFSET))(this, BE12A4B0002AAA39);
		}

		::Mdb::MdbVec3 GetTranslation()
		{
			return ((::Mdb::MdbVec3(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBTRANSFORM_GETTRANSLATION_OFFSET))(this);
		}

		::System::Void SetComponents(::Mdb::MdbQuat FC33E7AC767E48D3, ::Mdb::MdbVec3 F542F06BAE3336EE, ::Mdb::MdbVec3 B364EFA778CB4996)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbQuat, ::Mdb::MdbVec3, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBTRANSFORM_SETCOMPONENTS_OFFSET))(this, FC33E7AC767E48D3, F542F06BAE3336EE, B364EFA778CB4996);
		}
	};
}
