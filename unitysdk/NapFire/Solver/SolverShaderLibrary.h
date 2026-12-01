#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace NapFire::Solver { class KernelContract; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Shader; }

#define NAPFIRE_SOLVER_SOLVERSHADERLIBRARY_ENTRYNAME_OFFSET UNITYSDK_OFFSET(0x1D78ACF0)
#define NAPFIRE_SOLVER_SOLVERSHADERLIBRARY_GET_ENTRIES_OFFSET UNITYSDK_OFFSET(0x1D78ACC0)
#define NAPFIRE_SOLVER_SOLVERSHADERLIBRARY_GET_OFFSET UNITYSDK_OFFSET(0x1D77A600)
#define NAPFIRE_SOLVER_SOLVERSHADERLIBRARY_GET_PARTICLESHADER56_OFFSET UNITYSDK_OFFSET(0x1D78ACD0)
#define NAPFIRE_SOLVER_SOLVERSHADERLIBRARY_GET_PARTICLESHADER57_OFFSET UNITYSDK_OFFSET(0x1D78ACE0)
#define NAPFIRE_SOLVER_SOLVERSHADERLIBRARY_LOADFROMRESOURCES_OFFSET UNITYSDK_OFFSET(0x1D758330)
#define NAPFIRE_SOLVER_SOLVERSHADERLIBRARY_VALIDATE_OFFSET UNITYSDK_OFFSET(0x1D777F30)
#define NAPFIRE_SOLVER_SOLVERSHADERLIBRARY__CTOR_OFFSET UNITYSDK_OFFSET(0x1D78AD80)

namespace NapFire::Solver
{
	inline static constexpr unsigned int SolverShaderLibrary_TypeDefinitionIndex = 18180;

	class SolverShaderLibrary : public ::UnityEngine::ScriptableObject
	{
	public:
		::Il2CppArray<::System::Object*>* entries; // 0x18
		::UnityEngine::Shader* particleShader56; // 0x20
		::UnityEngine::Shader* particleShader57; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSHADERLIBRARY__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* get_Entries()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSHADERLIBRARY_GET_ENTRIES_OFFSET))(this);
		}

		::UnityEngine::Shader* get_ParticleShader56()
		{
			return ((::UnityEngine::Shader*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSHADERLIBRARY_GET_PARTICLESHADER56_OFFSET))(this);
		}

		::UnityEngine::Shader* get_ParticleShader57()
		{
			return ((::UnityEngine::Shader*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSHADERLIBRARY_GET_PARTICLESHADER57_OFFSET))(this);
		}

		static ::System::String* EntryName(::NapFire::Solver::KernelContract* contract)
		{
			return ((::System::String*(*)(::NapFire::Solver::KernelContract*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSHADERLIBRARY_ENTRYNAME_OFFSET))(contract);
		}

		static ::NapFire::Solver::SolverShaderLibrary* LoadFromResources()
		{
			return ((::NapFire::Solver::SolverShaderLibrary*(*)())((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSHADERLIBRARY_LOADFROMRESOURCES_OFFSET))();
		}

		::UnityEngine::ComputeShader* Get(::System::Int32 module)
		{
			return ((::UnityEngine::ComputeShader*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSHADERLIBRARY_GET_OFFSET))(this, module);
		}

		::System::Void Validate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSHADERLIBRARY_VALIDATE_OFFSET))(this);
		}
	};
}
