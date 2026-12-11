#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Dest::Math { class EigenData; }

#define DEST_MATH_EIGENDECOMPOSITION_DECREASINGSORT_OFFSET UNITYSDK_OFFSET(0xA5EC9E0)
#define DEST_MATH_EIGENDECOMPOSITION_GUARANTEEROTATION_OFFSET UNITYSDK_OFFSET(0xA5ECDF0)
#define DEST_MATH_EIGENDECOMPOSITION_INCREASINGSORT_OFFSET UNITYSDK_OFFSET(0xA5EC5D0)
#define DEST_MATH_EIGENDECOMPOSITION_QLALGORITHM_OFFSET UNITYSDK_OFFSET(0xA5EBE20)
#define DEST_MATH_EIGENDECOMPOSITION_SOLVE_OFFSET UNITYSDK_OFFSET(0xA5EB2A0)
#define DEST_MATH_EIGENDECOMPOSITION_TRIDIAGONAL2_OFFSET UNITYSDK_OFFSET(0xA5EAF70)
#define DEST_MATH_EIGENDECOMPOSITION_TRIDIAGONAL3_OFFSET UNITYSDK_OFFSET(0xA5EB590)
#define DEST_MATH_EIGENDECOMPOSITION_TRIDIAGONALN_OFFSET UNITYSDK_OFFSET(0xA5EA210)

namespace Dest::Math
{
	inline static constexpr unsigned int EigenDecomposition_TypeDefinitionIndex = 2751;

	class EigenDecomposition : public ::System::Object
	{
	public:
		static ::System::Void TridiagonalN(::Il2CppArray<::System::Single>* A9CF4F649A63EB78, ::Il2CppArray<::System::Single>* A6E098CAB08CF756, ::System::Object* EF4AF53544376F82, ::System::Boolean& FD361467B4116447)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::System::Object*, ::System::Boolean&))((::PBYTE)hIl2Cpp + DEST_MATH_EIGENDECOMPOSITION_TRIDIAGONALN_OFFSET))(A9CF4F649A63EB78, A6E098CAB08CF756, EF4AF53544376F82, FD361467B4116447);
		}

		static ::System::Void Tridiagonal2(::Il2CppArray<::System::Single>* A9CF4F649A63EB78, ::Il2CppArray<::System::Single>* A6E098CAB08CF756, ::System::Object* EF4AF53544376F82, ::System::Boolean& FD361467B4116447)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::System::Object*, ::System::Boolean&))((::PBYTE)hIl2Cpp + DEST_MATH_EIGENDECOMPOSITION_TRIDIAGONAL2_OFFSET))(A9CF4F649A63EB78, A6E098CAB08CF756, EF4AF53544376F82, FD361467B4116447);
		}

		static ::Dest::Math::EigenData* Solve(::System::Object* AF51E11FA2F5BCD4, ::System::Boolean E796F049C9FC9EDC)
		{
			return ((::Dest::Math::EigenData*(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + DEST_MATH_EIGENDECOMPOSITION_SOLVE_OFFSET))(AF51E11FA2F5BCD4, E796F049C9FC9EDC);
		}

		static ::System::Void DecreasingSort(::Il2CppArray<::System::Single>* A9CF4F649A63EB78, ::Il2CppArray<::System::Single>* A6E098CAB08CF756, ::System::Object* EF4AF53544376F82, ::System::Boolean& FD361467B4116447)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::System::Object*, ::System::Boolean&))((::PBYTE)hIl2Cpp + DEST_MATH_EIGENDECOMPOSITION_DECREASINGSORT_OFFSET))(A9CF4F649A63EB78, A6E098CAB08CF756, EF4AF53544376F82, FD361467B4116447);
		}

		static ::System::Boolean QLAlgorithm(::Il2CppArray<::System::Single>* A9CF4F649A63EB78, ::Il2CppArray<::System::Single>* A6E098CAB08CF756, ::System::Object* EF4AF53544376F82)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::System::Object*))((::PBYTE)hIl2Cpp + DEST_MATH_EIGENDECOMPOSITION_QLALGORITHM_OFFSET))(A9CF4F649A63EB78, A6E098CAB08CF756, EF4AF53544376F82);
		}

		static ::System::Void Tridiagonal3(::Il2CppArray<::System::Single>* A9CF4F649A63EB78, ::Il2CppArray<::System::Single>* A6E098CAB08CF756, ::System::Object* EF4AF53544376F82, ::System::Boolean& FD361467B4116447)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::System::Object*, ::System::Boolean&))((::PBYTE)hIl2Cpp + DEST_MATH_EIGENDECOMPOSITION_TRIDIAGONAL3_OFFSET))(A9CF4F649A63EB78, A6E098CAB08CF756, EF4AF53544376F82, FD361467B4116447);
		}

		static ::System::Void GuaranteeRotation(::System::Object* EF4AF53544376F82, ::System::Boolean FD361467B4116447)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + DEST_MATH_EIGENDECOMPOSITION_GUARANTEEROTATION_OFFSET))(EF4AF53544376F82, FD361467B4116447);
		}

		static ::System::Void IncreasingSort(::Il2CppArray<::System::Single>* A9CF4F649A63EB78, ::Il2CppArray<::System::Single>* A6E098CAB08CF756, ::System::Object* EF4AF53544376F82, ::System::Boolean& FD361467B4116447)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::System::Object*, ::System::Boolean&))((::PBYTE)hIl2Cpp + DEST_MATH_EIGENDECOMPOSITION_INCREASINGSORT_OFFSET))(A9CF4F649A63EB78, A6E098CAB08CF756, EF4AF53544376F82, FD361467B4116447);
		}
	};
}
