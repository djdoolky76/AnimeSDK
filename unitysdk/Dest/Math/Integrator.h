#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define DEST_MATH_INTEGRATOR_GAUSSIANQUADRATURE_OFFSET UNITYSDK_OFFSET(0x863F000)
#define DEST_MATH_INTEGRATOR_ROMBERGINTEGRAL_OFFSET UNITYSDK_OFFSET(0x863EAF0)
#define DEST_MATH_INTEGRATOR_TRAPEZOIDRULE_OFFSET UNITYSDK_OFFSET(0x863F4D0)
#define DEST_MATH_INTEGRATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x863EF10)

namespace Dest::Math
{
	inline static constexpr unsigned int Integrator_TypeDefinitionIndex = 256;

	class Integrator : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Single>** StaticGet_root()
		{
			return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(Integrator_TypeDefinitionIndex)->GetStaticField(0x6158, 2);
		}
		static ::Il2CppArray<::System::Single>** StaticGet_coeff()
		{
			return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(Integrator_TypeDefinitionIndex)->GetStaticField(0x6160, 2);
		}
		// static const ::System::Int32 _degree = 0x5; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DEST_MATH_INTEGRATOR__CCTOR_OFFSET))();
		}

		static ::System::Single RombergIntegral(::System::Func_2<::System::Single, ::System::Single>* A88DC91F8D63D860, ::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0, ::System::Int32 B19C2ED150CD1A7C)
		{
			return ((::System::Single(*)(::System::Func_2<::System::Single, ::System::Single>*, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_INTEGRATOR_ROMBERGINTEGRAL_OFFSET))(A88DC91F8D63D860, BF834F5665C88EA2, E127E220E7FA5ED0, B19C2ED150CD1A7C);
		}

		static ::System::Single GaussianQuadrature(::System::Func_2<::System::Single, ::System::Single>* A88DC91F8D63D860, ::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0)
		{
			return ((::System::Single(*)(::System::Func_2<::System::Single, ::System::Single>*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_INTEGRATOR_GAUSSIANQUADRATURE_OFFSET))(A88DC91F8D63D860, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		static ::System::Single TrapezoidRule(::System::Func_2<::System::Single, ::System::Single>* A88DC91F8D63D860, ::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0, ::System::Int32 E232FC5CE2DF1295)
		{
			return ((::System::Single(*)(::System::Func_2<::System::Single, ::System::Single>*, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_INTEGRATOR_TRAPEZOIDRULE_OFFSET))(A88DC91F8D63D860, BF834F5665C88EA2, E127E220E7FA5ED0, E232FC5CE2DF1295);
		}
	};
}
