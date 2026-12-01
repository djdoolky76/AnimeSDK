#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace NapFire::Solver { class KernelContract; }

#define NAPFIRE_SOLVER_SOLVERKERNELCONTRACTS_BUILDINDEX_OFFSET UNITYSDK_OFFSET(0x1D77BD40)
#define NAPFIRE_SOLVER_SOLVERKERNELCONTRACTS_EXISTS_OFFSET UNITYSDK_OFFSET(0x1D77BE30)
#define NAPFIRE_SOLVER_SOLVERKERNELCONTRACTS_GET_OFFSET UNITYSDK_OFFSET(0x1D77A440)
#define NAPFIRE_SOLVER_SOLVERKERNELCONTRACTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D77BED0)

namespace NapFire::Solver
{
	inline static constexpr unsigned int SolverKernelContracts_TypeDefinitionIndex = 18169;

	class SolverKernelContracts : public ::System::Object
	{
	public:
		static ::Il2CppArray<::NapFire::Solver::KernelContract*>** StaticGet_All()
		{
			return (::Il2CppArray<::NapFire::Solver::KernelContract*>**)Il2CppClass::FromTypeDefinitionIndex(SolverKernelContracts_TypeDefinitionIndex)->GetStaticField(0x7C20);
		}
		static ::Il2CppArray<::NapFire::Solver::KernelContract*>** StaticGet_byModule()
		{
			return (::Il2CppArray<::NapFire::Solver::KernelContract*>**)Il2CppClass::FromTypeDefinitionIndex(SolverKernelContracts_TypeDefinitionIndex)->GetStaticField(0x7C28);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERKERNELCONTRACTS__CCTOR_OFFSET))();
		}

		static ::Il2CppArray<::NapFire::Solver::KernelContract*>* BuildIndex()
		{
			return ((::Il2CppArray<::NapFire::Solver::KernelContract*>*(*)())((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERKERNELCONTRACTS_BUILDINDEX_OFFSET))();
		}

		static ::System::Boolean Exists(::System::Int32 module)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERKERNELCONTRACTS_EXISTS_OFFSET))(module);
		}

		static ::NapFire::Solver::KernelContract* Get(::System::Int32 module)
		{
			return ((::NapFire::Solver::KernelContract*(*)(::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERKERNELCONTRACTS_GET_OFFSET))(module);
		}
	};
}
