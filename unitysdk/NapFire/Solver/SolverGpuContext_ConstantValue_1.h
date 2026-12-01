#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace NapFire::Solver
{
	inline static constexpr unsigned int SolverGpuContext_ConstantValue_1_TypeDefinitionIndex = 18165;

	template <typename T>
	class SolverGpuContext_ConstantValue_1 : public ::System::Object
	{
	public:
		static ::Il2CppArray<T>** StaticGet_Data()
		{
			return (::Il2CppArray<T>**)Il2CppClass::FromTypeDefinitionIndex(SolverGpuContext_ConstantValue_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Int32* StaticGet_Bytes()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SolverGpuContext_ConstantValue_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
