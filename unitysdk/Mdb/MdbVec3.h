#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MDB_MDBVEC3_CROSS_OFFSET UNITYSDK_OFFSET(0x8547990)
#define MDB_MDBVEC3_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8547870)
#define MDB_MDBVEC3_DIVIDE_OFFSET UNITYSDK_OFFSET(0x8547AB0)
#define MDB_MDBVEC3_DOT_OFFSET UNITYSDK_OFFSET(0x8520140)
#define MDB_MDBVEC3_EQUALS_OFFSET UNITYSDK_OFFSET(0x85474B0)
#define MDB_MDBVEC3_GETMAXIMUM_OFFSET UNITYSDK_OFFSET(0x8547780)
#define MDB_MDBVEC3_GETMINIMUM_OFFSET UNITYSDK_OFFSET(0x85475B0)
#define MDB_MDBVEC3_GETNORMALIZED_OFFSET UNITYSDK_OFFSET(0x851F220)
#define MDB_MDBVEC3_ISEQUALSCALAR_OFFSET UNITYSDK_OFFSET(0x85478A0)
#define MDB_MDBVEC3_ISZERO_OFFSET UNITYSDK_OFFSET(0x8520060)
#define MDB_MDBVEC3_MAGNITUDESQUARED_OFFSET UNITYSDK_OFFSET(0x85476E0)
#define MDB_MDBVEC3_MAGNITUDE_OFFSET UNITYSDK_OFFSET(0x8547430)
#define MDB_MDBVEC3_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x8547740)
#define MDB_MDBVEC3_NORMALIZEFAST_OFFSET UNITYSDK_OFFSET(0x8547380)
#define MDB_MDBVEC3_NORMALIZE_OFFSET UNITYSDK_OFFSET(0x8547A00)
#define MDB_MDBVEC3_OP_ADDITION_1_OFFSET UNITYSDK_OFFSET(0x8515B10)
#define MDB_MDBVEC3_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x8547350)
#define MDB_MDBVEC3_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0x851F920)
#define MDB_MDBVEC3_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x852B480)
#define MDB_MDBVEC3_OP_SUBTRACTION_1_OFFSET UNITYSDK_OFFSET(0x8547710)
#define MDB_MDBVEC3_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x84F6EA0)
#define MDB_MDBVEC3_OP_UNARYNEGATION_OFFSET UNITYSDK_OFFSET(0x8511010)
#define MDB_MDBVEC3_SETREAL_OFFSET UNITYSDK_OFFSET(0x8547890)
#define MDB_MDBVEC3_SETXYZ_OFFSET UNITYSDK_OFFSET(0x85474A0)
#define MDB_MDBVEC3_SETZERO_OFFSET UNITYSDK_OFFSET(0x85476D0)
#define MDB_MDBVEC3__CTOR_OFFSET UNITYSDK_OFFSET(0x851F210)

namespace Mdb
{
	inline static constexpr unsigned int MdbVec3_TypeDefinitionIndex = 47101;

	struct alignas(4) MdbVec3
	{
		::System::Single X; // 0x10
		::System::Single Y; // 0x14
		::System::Single Z; // 0x18

		::System::Void _ctor(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4, ::System::Single AD411FDC6890B367)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBVEC3__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367);
		}

		/*
		static ::Mdb::MdbVec3 op_Addition(::Mdb::MdbVec3 E1993B8260D057AD, ::System::Single ADDD990C49C9D135)
		{
			return ((::Mdb::MdbVec3(*)(::Mdb::MdbVec3, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_OP_ADDITION_OFFSET))(E1993B8260D057AD, ADDD990C49C9D135);
		}
		*/

		/*
		static ::Mdb::MdbVec3 op_Addition_1(::Mdb::MdbVec3 E1993B8260D057AD, ::Mdb::MdbVec3 FE08E9168151E41B)
		{
			return ((::Mdb::MdbVec3(*)(::Mdb::MdbVec3, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_OP_ADDITION_1_OFFSET))(E1993B8260D057AD, FE08E9168151E41B);
		}
		*/

		::System::Void NormalizeFast()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_NORMALIZEFAST_OFFSET))(this);
		}

		::System::Void SetXYZ(::System::Single A2317660B780A393, ::System::Single FC6947FB47462AAC, ::System::Single AC4DDA3C4795D1C4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_SETXYZ_OFFSET))(this, A2317660B780A393, FC6947FB47462AAC, AC4DDA3C4795D1C4);
		}

		/*
		::System::Boolean Equals(::Mdb::MdbVec3 BE12A4B0002AAA39, ::System::Single ABCD6F6EB053B9AF)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::MdbVec3, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_EQUALS_OFFSET))(this, BE12A4B0002AAA39, ABCD6F6EB053B9AF);
		}
		*/

		/*
		::Mdb::MdbVec3 GetMinimum(::Mdb::MdbVec3 BE12A4B0002AAA39)
		{
			return ((::Mdb::MdbVec3(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_GETMINIMUM_OFFSET))(this, BE12A4B0002AAA39);
		}
		*/

		/*
		static ::Mdb::MdbVec3 op_Multiply(::Mdb::MdbVec3 BE12A4B0002AAA39, ::System::Single F90DB48AA708249E)
		{
			return ((::Mdb::MdbVec3(*)(::Mdb::MdbVec3, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_OP_MULTIPLY_OFFSET))(BE12A4B0002AAA39, F90DB48AA708249E);
		}
		*/

		/*
		static ::Mdb::MdbVec3 op_Subtraction(::Mdb::MdbVec3 E1993B8260D057AD, ::Mdb::MdbVec3 FE08E9168151E41B)
		{
			return ((::Mdb::MdbVec3(*)(::Mdb::MdbVec3, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_OP_SUBTRACTION_OFFSET))(E1993B8260D057AD, FE08E9168151E41B);
		}
		*/

		/*
		static ::Mdb::MdbVec3 op_Division(::Mdb::MdbVec3 BE12A4B0002AAA39, ::System::Single F90DB48AA708249E)
		{
			return ((::Mdb::MdbVec3(*)(::Mdb::MdbVec3, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_OP_DIVISION_OFFSET))(BE12A4B0002AAA39, F90DB48AA708249E);
		}
		*/

		/*
		::System::Single Dot(::Mdb::MdbVec3 BE12A4B0002AAA39)
		{
			return ((::System::Single(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_DOT_OFFSET))(this, BE12A4B0002AAA39);
		}
		*/

		::System::Void SetZero()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_SETZERO_OFFSET))(this);
		}

		::System::Single MagnitudeSquared()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_MAGNITUDESQUARED_OFFSET))(this);
		}

		/*
		static ::Mdb::MdbVec3 op_Subtraction_1(::Mdb::MdbVec3 E1993B8260D057AD, ::System::Single ADDD990C49C9D135)
		{
			return ((::Mdb::MdbVec3(*)(::Mdb::MdbVec3, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_OP_SUBTRACTION_1_OFFSET))(E1993B8260D057AD, ADDD990C49C9D135);
		}
		*/

		/*
		::Mdb::MdbVec3 Multiply(::Mdb::MdbVec3 BE12A4B0002AAA39)
		{
			return ((::Mdb::MdbVec3(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_MULTIPLY_OFFSET))(this, BE12A4B0002AAA39);
		}
		*/

		/*
		::Mdb::MdbVec3 GetMaximum(::Mdb::MdbVec3 BE12A4B0002AAA39)
		{
			return ((::Mdb::MdbVec3(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_GETMAXIMUM_OFFSET))(this, BE12A4B0002AAA39);
		}
		*/

		/*
		::System::Void DeepCopy(::Mdb::MdbVec3 A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
		*/

		/*
		::Mdb::MdbVec3 GetNormalized()
		{
			return ((::Mdb::MdbVec3(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_GETNORMALIZED_OFFSET))(this);
		}
		*/

		::System::Single Magnitude()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_MAGNITUDE_OFFSET))(this);
		}

		::System::Boolean IsZero(::System::Single ABCD6F6EB053B9AF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_ISZERO_OFFSET))(this, ABCD6F6EB053B9AF);
		}

		::System::Void SetReal(::System::Single EA75592895963C04)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_SETREAL_OFFSET))(this, EA75592895963C04);
		}

		::System::Boolean IsEqualScalar(::System::Single EA75592895963C04, ::System::Single ABCD6F6EB053B9AF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_ISEQUALSCALAR_OFFSET))(this, EA75592895963C04, ABCD6F6EB053B9AF);
		}

		/*
		static ::Mdb::MdbVec3 op_UnaryNegation(::Mdb::MdbVec3 BE12A4B0002AAA39)
		{
			return ((::Mdb::MdbVec3(*)(::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_OP_UNARYNEGATION_OFFSET))(BE12A4B0002AAA39);
		}
		*/

		/*
		::Mdb::MdbVec3 Cross(::Mdb::MdbVec3 BE12A4B0002AAA39)
		{
			return ((::Mdb::MdbVec3(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_CROSS_OFFSET))(this, BE12A4B0002AAA39);
		}
		*/

		::System::Single Normalize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_NORMALIZE_OFFSET))(this);
		}

		/*
		::Mdb::MdbVec3 Divide(::Mdb::MdbVec3 BE12A4B0002AAA39)
		{
			return ((::Mdb::MdbVec3(*)(::PVOID, ::Mdb::MdbVec3))((::PBYTE)hIl2Cpp + MDB_MDBVEC3_DIVIDE_OFFSET))(this, BE12A4B0002AAA39);
		}
		*/
	};
}
