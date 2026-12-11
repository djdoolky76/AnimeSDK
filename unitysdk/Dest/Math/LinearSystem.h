#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

#define DEST_MATH_LINEARSYSTEM_INVERSE_OFFSET UNITYSDK_OFFSET(0xACA1DE0)
#define DEST_MATH_LINEARSYSTEM_SOLVE2_1_OFFSET UNITYSDK_OFFSET(0xACA2E10)
#define DEST_MATH_LINEARSYSTEM_SOLVE2_OFFSET UNITYSDK_OFFSET(0xACA2C70)
#define DEST_MATH_LINEARSYSTEM_SOLVE3_1_OFFSET UNITYSDK_OFFSET(0xACA3FA0)
#define DEST_MATH_LINEARSYSTEM_SOLVE3_OFFSET UNITYSDK_OFFSET(0xACA3180)
#define DEST_MATH_LINEARSYSTEM_SOLVETRIDIAGONAL_OFFSET UNITYSDK_OFFSET(0xACA2830)
#define DEST_MATH_LINEARSYSTEM_SOLVE_OFFSET UNITYSDK_OFFSET(0xACA4170)
#define DEST_MATH_LINEARSYSTEM_SWAPROWS_OFFSET UNITYSDK_OFFSET(0xACA2690)

namespace Dest::Math
{
	inline static constexpr unsigned int LinearSystem_TypeDefinitionIndex = 4797;

	class LinearSystem : public ::System::Object
	{
	public:
		static ::System::Boolean Inverse(::System::Object* F0CA800FEF183053, ::System::Object*& AD8411273A794EAF)
		{
			return ((::System::Boolean(*)(::System::Object*, ::System::Object*&))((::PBYTE)hIl2Cpp + DEST_MATH_LINEARSYSTEM_INVERSE_OFFSET))(F0CA800FEF183053, AD8411273A794EAF);
		}

		static ::System::Boolean SolveTridiagonal(::Il2CppArray<::System::Single>* F0CA800FEF183053, ::Il2CppArray<::System::Single>* B85943F189C5AAA7, ::Il2CppArray<::System::Single>* E5DBE49FC4A4B7E6, ::Il2CppArray<::System::Single>* BDDB5B50B36DFCB5, ::Il2CppArray<::System::Single>*& F7BC231788253D46)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*&))((::PBYTE)hIl2Cpp + DEST_MATH_LINEARSYSTEM_SOLVETRIDIAGONAL_OFFSET))(F0CA800FEF183053, B85943F189C5AAA7, E5DBE49FC4A4B7E6, BDDB5B50B36DFCB5, F7BC231788253D46);
		}

		static ::System::Boolean Solve2(::System::Object* F0CA800FEF183053, ::Il2CppArray<::System::Single>* B85943F189C5AAA7, ::miHoYo::HYG::JsonGraph::MVector2& E664BD8100CE59CC, ::System::Single A1D4552D96018D6E)
		{
			return ((::System::Boolean(*)(::System::Object*, ::Il2CppArray<::System::Single>*, ::miHoYo::HYG::JsonGraph::MVector2&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_LINEARSYSTEM_SOLVE2_OFFSET))(F0CA800FEF183053, B85943F189C5AAA7, E664BD8100CE59CC, A1D4552D96018D6E);
		}

		static ::System::Boolean Solve2_1(::System::Object* F0CA800FEF183053, ::Il2CppArray<::System::Single>* B85943F189C5AAA7, ::Il2CppArray<::System::Single>*& E664BD8100CE59CC, ::System::Single A1D4552D96018D6E)
		{
			return ((::System::Boolean(*)(::System::Object*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_LINEARSYSTEM_SOLVE2_1_OFFSET))(F0CA800FEF183053, B85943F189C5AAA7, E664BD8100CE59CC, A1D4552D96018D6E);
		}

		static ::System::Boolean Solve3(::System::Object* F0CA800FEF183053, ::Il2CppArray<::System::Single>* B85943F189C5AAA7, ::Il2CppArray<::System::Single>*& E664BD8100CE59CC, ::System::Single A1D4552D96018D6E)
		{
			return ((::System::Boolean(*)(::System::Object*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_LINEARSYSTEM_SOLVE3_OFFSET))(F0CA800FEF183053, B85943F189C5AAA7, E664BD8100CE59CC, A1D4552D96018D6E);
		}

		static ::System::Boolean Solve3_1(::System::Object* F0CA800FEF183053, ::Il2CppArray<::System::Single>* B85943F189C5AAA7, ::miHoYo::HYG::JsonGraph::MVector3& E664BD8100CE59CC, ::System::Single A1D4552D96018D6E)
		{
			return ((::System::Boolean(*)(::System::Object*, ::Il2CppArray<::System::Single>*, ::miHoYo::HYG::JsonGraph::MVector3&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_LINEARSYSTEM_SOLVE3_1_OFFSET))(F0CA800FEF183053, B85943F189C5AAA7, E664BD8100CE59CC, A1D4552D96018D6E);
		}

		static ::System::Void SwapRows(::System::Object* EF4AF53544376F82, ::System::Int32 E93B0C69B0A738DF, ::System::Int32 AB210B43E552B482, ::System::Int32 E30B07DE041B4229)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_LINEARSYSTEM_SWAPROWS_OFFSET))(EF4AF53544376F82, E93B0C69B0A738DF, AB210B43E552B482, E30B07DE041B4229);
		}

		static ::System::Boolean Solve(::System::Object* F0CA800FEF183053, ::Il2CppArray<::System::Single>* B85943F189C5AAA7, ::Il2CppArray<::System::Single>*& E664BD8100CE59CC)
		{
			return ((::System::Boolean(*)(::System::Object*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*&))((::PBYTE)hIl2Cpp + DEST_MATH_LINEARSYSTEM_SOLVE_OFFSET))(F0CA800FEF183053, B85943F189C5AAA7, E664BD8100CE59CC);
		}
	};
}
