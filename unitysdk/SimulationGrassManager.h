#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationRoot.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }

#define SIMULATIONGRASSMANAGER_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xA5D74A0)
#define SIMULATIONGRASSMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xA5D7460)
#define SIMULATIONGRASSMANAGER___IFIXBASEPROXY_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0xA5D7540)

inline static constexpr unsigned int SimulationGrassManager_TypeDefinitionIndex = 2721;

class SimulationGrassManager : public ::SimulationRoot
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Material*>* grassMaterials; // 0x20
	::Il2CppArray<::UnityEngine::Vector4>* _PlayerPositions; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGRASSMANAGER__CTOR_OFFSET))(this);
	}

	::System::Void HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGRASSMANAGER_HANDLEUPDATE_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_HandleUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONGRASSMANAGER___IFIXBASEPROXY_HANDLEUPDATE_OFFSET))(this);
	}
};
