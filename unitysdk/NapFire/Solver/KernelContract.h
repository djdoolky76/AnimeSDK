#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace NapFire::Solver { class KernelResourceContract; }
namespace System { class String; }

#define NAPFIRE_SOLVER_KERNELCONTRACT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7761D0)

namespace NapFire::Solver
{
	inline static constexpr unsigned int KernelContract_TypeDefinitionIndex = 18184;

	class KernelContract : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* ConstantBuffers; // 0x10
		::System::String* Entry; // 0x18
		::Il2CppArray<::NapFire::Solver::KernelResourceContract*>* Resources; // 0x20
		::UnityEngine::Vector3Int Threads; // 0x28
		::System::Int32 Module; // 0x34

		::System::Void _ctor(::System::Int32 module, ::System::String* entry, ::UnityEngine::Vector3Int threads, ::Il2CppArray<::System::String*>* constantBuffers, ::Il2CppArray<::NapFire::Solver::KernelResourceContract*>* resources)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::UnityEngine::Vector3Int, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::NapFire::Solver::KernelResourceContract*>*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_KERNELCONTRACT__CTOR_OFFSET))(this, module, entry, threads, constantBuffers, resources);
		}
	};
}
