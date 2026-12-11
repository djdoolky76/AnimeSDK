#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationRoot.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeShader; }

#define SIMULATIONSHADEROBJECTPOOL_GET_OFFSET UNITYSDK_OFFSET(0xCE1DCE0)
#define SIMULATIONSHADEROBJECTPOOL_SAVE_OFFSET UNITYSDK_OFFSET(0xCE1D960)
#define SIMULATIONSHADEROBJECTPOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0xCE1DC60)
#define SIMULATIONSHADEROBJECTPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xCE1DC40)

inline static constexpr unsigned int SimulationShaderObjectPool_TypeDefinitionIndex = 16413;

class SimulationShaderObjectPool : public ::SimulationRoot
{
public:
	static ::System::Collections::Generic::Dictionary_2<::UnityEngine::ComputeShader*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::ComputeShader*>*>*>** StaticGet_categoryDict()
	{
		return (::System::Collections::Generic::Dictionary_2<::UnityEngine::ComputeShader*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::ComputeShader*>*>*>**)Il2CppClass::FromTypeDefinitionIndex(SimulationShaderObjectPool_TypeDefinitionIndex)->GetStaticField(0x10320, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSHADEROBJECTPOOL__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SIMULATIONSHADEROBJECTPOOL__CCTOR_OFFSET))();
	}

	static ::System::Void Save(::UnityEngine::ComputeShader* AF949F9195C8A1B0, ::System::Int32 A4976DFCF4542F84, ::UnityEngine::ComputeShader* E195662459BB85EA)
	{
		return ((::System::Void(*)(::UnityEngine::ComputeShader*, ::System::Int32, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + SIMULATIONSHADEROBJECTPOOL_SAVE_OFFSET))(AF949F9195C8A1B0, A4976DFCF4542F84, E195662459BB85EA);
	}

	static ::UnityEngine::ComputeShader* Get(::UnityEngine::ComputeShader* AF949F9195C8A1B0, ::System::Int32 A4976DFCF4542F84, ::System::Boolean& E95848D480F343AD)
	{
		return ((::UnityEngine::ComputeShader*(*)(::UnityEngine::ComputeShader*, ::System::Int32, ::System::Boolean&))((::PBYTE)hIl2Cpp + SIMULATIONSHADEROBJECTPOOL_GET_OFFSET))(AF949F9195C8A1B0, A4976DFCF4542F84, E95848D480F343AD);
	}
};
