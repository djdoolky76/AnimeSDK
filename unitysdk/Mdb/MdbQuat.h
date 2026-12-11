#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Mdb/MdbVec3.h"

#define MDB_MDBQUAT_CALCSHORTESTROTATION_OFFSET UNITYSDK_OFFSET(0x851FAF0)
#define MDB_MDBQUAT_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8520390)
#define MDB_MDBQUAT_DOT_OFFSET UNITYSDK_OFFSET(0x8520760)
#define MDB_MDBQUAT_EQUALS_OFFSET UNITYSDK_OFFSET(0x8520AC0)
#define MDB_MDBQUAT_FINDBETWEENVECTORS_OFFSET UNITYSDK_OFFSET(0x85205C0)
#define MDB_MDBQUAT_GETANGLE_1_OFFSET UNITYSDK_OFFSET(0x8520C20)
#define MDB_MDBQUAT_GETANGLE_OFFSET UNITYSDK_OFFSET(0x851F780)
#define MDB_MDBQUAT_GETNORMALIZED_OFFSET UNITYSDK_OFFSET(0x851F470)
#define MDB_MDBQUAT_GETUNITAXISANDANGLE_OFFSET UNITYSDK_OFFSET(0x851F7C0)
#define MDB_MDBQUAT_GETUNITAXIS_OFFSET UNITYSDK_OFFSET(0x851F130)
#define MDB_MDBQUAT_INVERSE_OFFSET UNITYSDK_OFFSET(0x851FAB0)
#define MDB_MDBQUAT_INVROTATE_OFFSET UNITYSDK_OFFSET(0x8520D10)
#define MDB_MDBQUAT_ISIDENTITY_OFFSET UNITYSDK_OFFSET(0x851F320)
#define MDB_MDBQUAT_ISUNIT_OFFSET UNITYSDK_OFFSET(0x85203E0)
#define MDB_MDBQUAT_MAGNITUDESQUARED_OFFSET UNITYSDK_OFFSET(0x8520A90)
#define MDB_MDBQUAT_MAGNITUDE_OFFSET UNITYSDK_OFFSET(0x851F580)
#define MDB_MDBQUAT_MULTI_OFFSET UNITYSDK_OFFSET(0x8520220)
#define MDB_MDBQUAT_NORMALIZE_OFFSET UNITYSDK_OFFSET(0x85204A0)
#define MDB_MDBQUAT_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x851F420)
#define MDB_MDBQUAT_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x8520580)
#define MDB_MDBQUAT_ROTATEVECTOR_OFFSET UNITYSDK_OFFSET(0x8520610)
#define MDB_MDBQUAT_ROTATE_OFFSET UNITYSDK_OFFSET(0x851F960)
#define MDB_MDBQUAT_SETBYAXISINDEXANDANGLE_OFFSET UNITYSDK_OFFSET(0x8520170)
#define MDB_MDBQUAT_SETBYUNITAXISANDANGLE_OFFSET UNITYSDK_OFFSET(0x851F6F0)
#define MDB_MDBQUAT_SETIDENTITY_OFFSET UNITYSDK_OFFSET(0x851F610)
#define MDB_MDBQUAT_SETXYZW_OFFSET UNITYSDK_OFFSET(0x85203C0)
#define MDB_MDBQUAT_SLERP_OFFSET UNITYSDK_OFFSET(0x85207A0)
#define MDB_MDBQUAT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x851F630)
#define MDB_MDBQUAT__CTOR_OFFSET UNITYSDK_OFFSET(0x851F300)

namespace Mdb
{
	inline static constexpr unsigned int MdbQuat_TypeDefinitionIndex = 46908;

	struct alignas(4) MdbQuat
	{
		::System::Single X; // 0x10
		::System::Single Y; // 0x14
		::System::Single Z; // 0x18
		::System::Single W; // 0x1C

		::System::Void _ctor(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4, ::System::Single AD411FDC6890B367, ::System::Single FA30CB9475971A48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBQUAT__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367, FA30CB9475971A48);
		}

		::System::Void _ctor_1(::Mdb::MdbVec3 F4DA1658659094F2, ::System::Single FB2121586AC7A2C1)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbVec3, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBQUAT__CTOR_1_OFFSET))(this, F4DA1658659094F2, FB2121586AC7A2C1);
		}

		::Mdb::MdbVec3 GetUnitAxis()
		{
			return ((::Mdb::MdbVec3(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_GETUNITAXIS_OFFSET))(this);
		}

		::System::Boolean IsIdentity()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_ISIDENTITY_OFFSET))(this);
		}

		/*
		static ::Mdb::MdbQuat op_Addition(::Mdb::MdbQuat E18BBA04C2F14C76, ::Mdb::MdbQuat EC2FDF865999CBE6)
		{
			return ((::Mdb::MdbQuat(*)(::Mdb::MdbQuat, ::Mdb::MdbQuat))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_OP_ADDITION_OFFSET))(E18BBA04C2F14C76, EC2FDF865999CBE6);
		}
		*/

		/*
		::Mdb::MdbQuat GetNormalized()
		{
			return ((::Mdb::MdbQuat(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_GETNORMALIZED_OFFSET))(this);
		}
		*/

		::System::Void SetIdentity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_SETIDENTITY_OFFSET))(this);
		}

		::System::Single GetAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_GETANGLE_OFFSET))(this);
		}

		::System::Void GetUnitAxisAndAngle(::Mdb::MdbVec3 F05F24EF49A0EA01, ::System::Single& FB2121586AC7A2C1)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbVec3, ::System::Single&))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_GETUNITAXISANDANGLE_OFFSET))(this, F05F24EF49A0EA01, FB2121586AC7A2C1);
		}

		::Mdb::MdbVec3 Rotate(::Mdb::MdbVec3 EA22924C70403BEB)
		{
			return ((::Mdb::MdbVec3(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_ROTATE_OFFSET))(this, EA22924C70403BEB);
		}

		/*
		::Mdb::MdbQuat Inverse()
		{
			return ((::Mdb::MdbQuat(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_INVERSE_OFFSET))(this);
		}
		*/

		/*
		static ::Mdb::MdbQuat CalcShortestRotation(::Mdb::MdbVec3 B89BB9EC9EFD89CF, ::Mdb::MdbVec3 F15E9D80A0A5FF3D)
		{
			return ((::Mdb::MdbQuat(*)(::Mdb::MdbVec3, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_CALCSHORTESTROTATION_OFFSET))(B89BB9EC9EFD89CF, F15E9D80A0A5FF3D);
		}
		*/

		::System::Void SetByAxisIndexAndAngle(::System::Int32 F05F24EF49A0EA01, ::System::Single FB2121586AC7A2C1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_SETBYAXISINDEXANDANGLE_OFFSET))(this, F05F24EF49A0EA01, FB2121586AC7A2C1);
		}

		/*
		::Mdb::MdbQuat Multi(::Mdb::MdbQuat F752F373F288988D)
		{
			return ((::Mdb::MdbQuat(*)(::PVOID, ::Mdb::MdbQuat))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_MULTI_OFFSET))(this, F752F373F288988D);
		}
		*/

		/*
		::System::Void DeepCopy(::Mdb::MdbQuat A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbQuat))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
		*/

		::System::Void SetXYZW(::System::Single A2317660B780A393, ::System::Single FC6947FB47462AAC, ::System::Single AC4DDA3C4795D1C4, ::System::Single A9E1220E771DE958)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_SETXYZW_OFFSET))(this, A2317660B780A393, FC6947FB47462AAC, AC4DDA3C4795D1C4, A9E1220E771DE958);
		}

		::System::Boolean isUnit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_ISUNIT_OFFSET))(this);
		}

		::System::Single Normalize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_NORMALIZE_OFFSET))(this);
		}

		::System::Void SetByUnitAxisAndAngle(::Mdb::MdbVec3 F4DA1658659094F2, ::System::Single FB2121586AC7A2C1)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbVec3, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_SETBYUNITAXISANDANGLE_OFFSET))(this, F4DA1658659094F2, FB2121586AC7A2C1);
		}

		/*
		static ::Mdb::MdbQuat op_Multiply(::Mdb::MdbQuat F752F373F288988D, ::System::Single F90DB48AA708249E)
		{
			return ((::Mdb::MdbQuat(*)(::Mdb::MdbQuat, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_OP_MULTIPLY_OFFSET))(F752F373F288988D, F90DB48AA708249E);
		}
		*/

		/*
		static ::Mdb::MdbQuat FindBetweenVectors(::Mdb::MdbVec3 B89BB9EC9EFD89CF, ::Mdb::MdbVec3 F15E9D80A0A5FF3D)
		{
			return ((::Mdb::MdbQuat(*)(::Mdb::MdbVec3, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_FINDBETWEENVECTORS_OFFSET))(B89BB9EC9EFD89CF, F15E9D80A0A5FF3D);
		}
		*/

		::Mdb::MdbVec3 RotateVector(::Mdb::MdbVec3 EA22924C70403BEB)
		{
			return ((::Mdb::MdbVec3(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_ROTATEVECTOR_OFFSET))(this, EA22924C70403BEB);
		}

		/*
		::System::Single Dot(::Mdb::MdbQuat EA22924C70403BEB)
		{
			return ((::System::Single(*)(::PVOID, ::Mdb::MdbQuat))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_DOT_OFFSET))(this, EA22924C70403BEB);
		}
		*/

		/*
		static ::Mdb::MdbQuat Slerp(::Mdb::MdbQuat BEF2CED32BF6EAE1, ::Mdb::MdbQuat A508C34AE0F60F12, ::System::Single E3528DD04464D710)
		{
			return ((::Mdb::MdbQuat(*)(::Mdb::MdbQuat, ::Mdb::MdbQuat, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_SLERP_OFFSET))(BEF2CED32BF6EAE1, A508C34AE0F60F12, E3528DD04464D710);
		}
		*/

		::System::Single MagnitudeSquared()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_MAGNITUDESQUARED_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::Mdb::MdbQuat F752F373F288988D, ::System::Single ABCD6F6EB053B9AF)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::MdbQuat, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_EQUALS_OFFSET))(this, F752F373F288988D, ABCD6F6EB053B9AF);
		}
		*/

		/*
		::System::Single GetAngle_1(::Mdb::MdbQuat F752F373F288988D)
		{
			return ((::System::Single(*)(::PVOID, ::Mdb::MdbQuat))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_GETANGLE_1_OFFSET))(this, F752F373F288988D);
		}
		*/

		::Mdb::MdbVec3 InvRotate(::Mdb::MdbVec3 EA22924C70403BEB)
		{
			return ((::Mdb::MdbVec3(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_INVROTATE_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Single Magnitude()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBQUAT_MAGNITUDE_OFFSET))(this);
		}
	};
}
