#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DEST_MATH_POLYNOMIAL_CALCDERIVATIVE_OFFSET UNITYSDK_OFFSET(0xACCA3D0)
#define DEST_MATH_POLYNOMIAL_CALCINVERSION_OFFSET UNITYSDK_OFFSET(0xACCA600)
#define DEST_MATH_POLYNOMIAL_COMPRESS_OFFSET UNITYSDK_OFFSET(0xACCA790)
#define DEST_MATH_POLYNOMIAL_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0xACCAAE0)
#define DEST_MATH_POLYNOMIAL_EVAL_OFFSET UNITYSDK_OFFSET(0xACCA9C0)
#define DEST_MATH_POLYNOMIAL_GET_DEGREE_OFFSET UNITYSDK_OFFSET(0xACCA5F0)
#define DEST_MATH_POLYNOMIAL_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xACCACA0)
#define DEST_MATH_POLYNOMIAL_SET_DEGREE_OFFSET UNITYSDK_OFFSET(0xACCA990)
#define DEST_MATH_POLYNOMIAL_SET_ITEM_OFFSET UNITYSDK_OFFSET(0xACCAC60)
#define DEST_MATH_POLYNOMIAL__CTOR_OFFSET UNITYSDK_OFFSET(0xACCA5C0)

namespace Dest::Math
{
	inline static constexpr unsigned int Polynomial_TypeDefinitionIndex = 4875;

	class Polynomial : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Single>* _coeffs; // 0x10
		::System::Int32 _degree; // 0x18

		::System::Void _ctor(::System::Int32 A4730582133D7050)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_POLYNOMIAL__CTOR_OFFSET))(this, A4730582133D7050);
		}

		::Dest::Math::Polynomial* CalcDerivative()
		{
			return ((::Dest::Math::Polynomial*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYNOMIAL_CALCDERIVATIVE_OFFSET))(this);
		}

		::System::Int32 get_Degree()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYNOMIAL_GET_DEGREE_OFFSET))(this);
		}

		::Dest::Math::Polynomial* CalcInversion()
		{
			return ((::Dest::Math::Polynomial*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYNOMIAL_CALCINVERSION_OFFSET))(this);
		}

		::System::Void Compress(::System::Single BBF52050894F2E54)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_POLYNOMIAL_COMPRESS_OFFSET))(this, BBF52050894F2E54);
		}

		::System::Single Eval(::System::Single E3528DD04464D710)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_POLYNOMIAL_EVAL_OFFSET))(this, E3528DD04464D710);
		}

		::Dest::Math::Polynomial* DeepCopy()
		{
			return ((::Dest::Math::Polynomial*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYNOMIAL_DEEPCOPY_OFFSET))(this);
		}

		::System::Void set_Degree(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_POLYNOMIAL_SET_DEGREE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Item(::System::Int32 A49D34EC4D431153, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_POLYNOMIAL_SET_ITEM_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Single get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_POLYNOMIAL_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
