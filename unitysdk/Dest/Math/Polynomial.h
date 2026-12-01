#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DEST_MATH_POLYNOMIAL_CALCDERIVATIVE_OFFSET UNITYSDK_OFFSET(0x21653C20)
#define DEST_MATH_POLYNOMIAL_CALCINVERSION_OFFSET UNITYSDK_OFFSET(0x21653DC0)
#define DEST_MATH_POLYNOMIAL_COMPRESS_OFFSET UNITYSDK_OFFSET(0x21653F90)
#define DEST_MATH_POLYNOMIAL_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x21653B20)
#define DEST_MATH_POLYNOMIAL_EVAL_OFFSET UNITYSDK_OFFSET(0x21654100)
#define DEST_MATH_POLYNOMIAL_GET_DEGREE_OFFSET UNITYSDK_OFFSET(0x216539F0)
#define DEST_MATH_POLYNOMIAL_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x21653A50)
#define DEST_MATH_POLYNOMIAL_SET_DEGREE_OFFSET UNITYSDK_OFFSET(0x21653A00)
#define DEST_MATH_POLYNOMIAL_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x21653A90)
#define DEST_MATH_POLYNOMIAL__CTOR_OFFSET UNITYSDK_OFFSET(0x21653AD0)

namespace Dest::Math
{
	inline static constexpr unsigned int Polynomial_TypeDefinitionIndex = 35801;

	class Polynomial : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Single>* _coeffs; // 0x10
		::System::Int32 _degree; // 0x18

		::System::Void _ctor(::System::Int32 degree)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_POLYNOMIAL__CTOR_OFFSET))(this, degree);
		}

		::System::Int32 get_Degree()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYNOMIAL_GET_DEGREE_OFFSET))(this);
		}

		::System::Void set_Degree(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_POLYNOMIAL_SET_DEGREE_OFFSET))(this, value);
		}

		::System::Single get_Item(::System::Int32 index)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_POLYNOMIAL_GET_ITEM_OFFSET))(this, index);
		}

		::System::Void set_Item(::System::Int32 index, ::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_POLYNOMIAL_SET_ITEM_OFFSET))(this, index, value);
		}

		::Dest::Math::Polynomial* DeepCopy()
		{
			return ((::Dest::Math::Polynomial*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYNOMIAL_DEEPCOPY_OFFSET))(this);
		}

		::Dest::Math::Polynomial* CalcDerivative()
		{
			return ((::Dest::Math::Polynomial*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYNOMIAL_CALCDERIVATIVE_OFFSET))(this);
		}

		::Dest::Math::Polynomial* CalcInversion()
		{
			return ((::Dest::Math::Polynomial*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYNOMIAL_CALCINVERSION_OFFSET))(this);
		}

		::System::Void Compress(::System::Single epsilon)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_POLYNOMIAL_COMPRESS_OFFSET))(this, epsilon);
		}

		::System::Single Eval(::System::Single t)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_POLYNOMIAL_EVAL_OFFSET))(this, t);
		}
	};
}
