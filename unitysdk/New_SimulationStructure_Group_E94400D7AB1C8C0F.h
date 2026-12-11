#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define NEW_SIMULATIONSTRUCTURE_GROUP_E94400D7AB1C8C0F_AED018382CD620AF_OFFSET UNITYSDK_OFFSET(0xAC4E440)
#define NEW_SIMULATIONSTRUCTURE_GROUP_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xAC4E3F0)
#define NEW_SIMULATIONSTRUCTURE_GROUP_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xAC4E430)

inline static constexpr unsigned int New_SimulationStructure_Group_E94400D7AB1C8C0F_TypeDefinitionIndex = 4628;

class New_SimulationStructure_Group_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::New_SimulationStructure_Group_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::New_SimulationStructure_Group_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(New_SimulationStructure_Group_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB168, 2);
	}
	static ::System::Func_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean>** StaticGet_EC627F5E31C236D2()
	{
		return (::System::Func_3<::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(New_SimulationStructure_Group_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xB170, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTURE_GROUP_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTURE_GROUP_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Boolean AED018382CD620AF(::UnityEngine::Vector3 B93BC5566A9DBD66, ::UnityEngine::Vector3 A718FDDE4D3BD62B)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTURE_GROUP_E94400D7AB1C8C0F_AED018382CD620AF_OFFSET))(this, B93BC5566A9DBD66, A718FDDE4D3BD62B);
	}
};
