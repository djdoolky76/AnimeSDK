#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Dest/Math/BrentsRoot.h"
#include "unitysdk/Dest/Math/CubicRoots.h"
#include "unitysdk/Dest/Math/QuadraticRoots.h"
#include "unitysdk/Dest/Math/QuarticRoots.h"

namespace Dest::Math { class Polynomial; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define DEST_MATH_ROOTFINDER_BRENTSMETHOD_OFFSET UNITYSDK_OFFSET(0xB0A3500)
#define DEST_MATH_ROOTFINDER_CUBIC_OFFSET UNITYSDK_OFFSET(0xB0A4150)
#define DEST_MATH_ROOTFINDER_LINEAR_OFFSET UNITYSDK_OFFSET(0xB0A4B40)
#define DEST_MATH_ROOTFINDER_POLYNOMIALBOUND_OFFSET UNITYSDK_OFFSET(0xB0A2B30)
#define DEST_MATH_ROOTFINDER_POLYNOMIAL_1_OFFSET UNITYSDK_OFFSET(0xB0A4700)
#define DEST_MATH_ROOTFINDER_POLYNOMIAL_OFFSET UNITYSDK_OFFSET(0xB0A2D30)
#define DEST_MATH_ROOTFINDER_QUADRATIC_OFFSET UNITYSDK_OFFSET(0xB0A4890)
#define DEST_MATH_ROOTFINDER_QUARTIC_OFFSET UNITYSDK_OFFSET(0xB0A3AD0)
#define DEST_MATH_ROOTFINDER__CCTOR_OFFSET UNITYSDK_OFFSET(0xB0A3A80)

namespace Dest::Math
{
	inline static constexpr unsigned int RootFinder_TypeDefinitionIndex = 6143;

	class RootFinder : public ::System::Object
	{
	public:
		static ::System::Single* StaticGet_sqrt3()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(RootFinder_TypeDefinitionIndex)->GetStaticField(0x7BA0, 1);
		}
		// static const ::System::Single third; // 0x0
		// static const ::System::Single twentySeventh; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DEST_MATH_ROOTFINDER__CCTOR_OFFSET))();
		}

		static ::System::Single PolynomialBound(::Dest::Math::Polynomial* AE162115EB15CC12, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Single(*)(::Dest::Math::Polynomial*, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_ROOTFINDER_POLYNOMIALBOUND_OFFSET))(AE162115EB15CC12, BBF52050894F2E54);
		}

		static ::System::Boolean Polynomial(::Dest::Math::Polynomial* AE162115EB15CC12, ::System::Single F12F380D09E9B0B8, ::System::Single B02F19597312A4BA, ::Il2CppArray<::System::Single>*& A06BE94199755984, ::System::Int32 BB005DE2F98DE661, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::Dest::Math::Polynomial*, ::System::Single, ::System::Single, ::Il2CppArray<::System::Single>*&, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_ROOTFINDER_POLYNOMIAL_OFFSET))(AE162115EB15CC12, F12F380D09E9B0B8, B02F19597312A4BA, A06BE94199755984, BB005DE2F98DE661, BBF52050894F2E54);
		}

		static ::System::Boolean BrentsMethod(::System::Func_2<::System::Single, ::System::Single>* A88DC91F8D63D860, ::System::Single B0AEFCF4395AB2AD, ::System::Single ED6F5E1CA95C4BD8, ::Dest::Math::BrentsRoot& BC540AF61DCC47B7, ::System::Int32 A2410387BA397F70, ::System::Single F00FBEFEEDD3058E, ::System::Single B913AEE4852E1A99, ::System::Single AACA09D89A3F5D5F, ::System::Single E6A6862120F31A1E)
		{
			return ((::System::Boolean(*)(::System::Func_2<::System::Single, ::System::Single>*, ::System::Single, ::System::Single, ::Dest::Math::BrentsRoot&, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_ROOTFINDER_BRENTSMETHOD_OFFSET))(A88DC91F8D63D860, B0AEFCF4395AB2AD, ED6F5E1CA95C4BD8, BC540AF61DCC47B7, A2410387BA397F70, F00FBEFEEDD3058E, B913AEE4852E1A99, AACA09D89A3F5D5F, E6A6862120F31A1E);
		}

		static ::System::Boolean Quartic(::System::Single A5200CDFA31EC338, ::System::Single F462F3258057AC42, ::System::Single FC0F5E5C5A7EE448, ::System::Single EF1221A5C3273185, ::System::Single FEF519F2254BC4A5, ::Dest::Math::QuarticRoots& A06BE94199755984, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Dest::Math::QuarticRoots&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_ROOTFINDER_QUARTIC_OFFSET))(A5200CDFA31EC338, F462F3258057AC42, FC0F5E5C5A7EE448, EF1221A5C3273185, FEF519F2254BC4A5, A06BE94199755984, BBF52050894F2E54);
		}

		static ::System::Boolean Polynomial_1(::Dest::Math::Polynomial* AE162115EB15CC12, ::Il2CppArray<::System::Single>*& A06BE94199755984, ::System::Int32 BB005DE2F98DE661, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::Dest::Math::Polynomial*, ::Il2CppArray<::System::Single>*&, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_ROOTFINDER_POLYNOMIAL_1_OFFSET))(AE162115EB15CC12, A06BE94199755984, BB005DE2F98DE661, BBF52050894F2E54);
		}

		static ::System::Boolean Quadratic(::System::Single A5200CDFA31EC338, ::System::Single F462F3258057AC42, ::System::Single FC0F5E5C5A7EE448, ::Dest::Math::QuadraticRoots& A06BE94199755984, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::Single, ::System::Single, ::Dest::Math::QuadraticRoots&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_ROOTFINDER_QUADRATIC_OFFSET))(A5200CDFA31EC338, F462F3258057AC42, FC0F5E5C5A7EE448, A06BE94199755984, BBF52050894F2E54);
		}

		static ::System::Boolean Cubic(::System::Single A5200CDFA31EC338, ::System::Single F462F3258057AC42, ::System::Single FC0F5E5C5A7EE448, ::System::Single EF1221A5C3273185, ::Dest::Math::CubicRoots& A06BE94199755984, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Dest::Math::CubicRoots&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_ROOTFINDER_CUBIC_OFFSET))(A5200CDFA31EC338, F462F3258057AC42, FC0F5E5C5A7EE448, EF1221A5C3273185, A06BE94199755984, BBF52050894F2E54);
		}

		static ::System::Boolean Linear(::System::Single A5200CDFA31EC338, ::System::Single F462F3258057AC42, ::System::Single& BC540AF61DCC47B7, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::Single, ::System::Single&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_ROOTFINDER_LINEAR_OFFSET))(A5200CDFA31EC338, F462F3258057AC42, BC540AF61DCC47B7, BBF52050894F2E54);
		}
	};
}
