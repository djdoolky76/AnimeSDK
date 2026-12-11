#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MiHoYoLodMeshGroup; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F48EA46FD1834F50_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB7BC140)
#define F48EA46FD1834F50_E2C70C7464CEF7F5_OFFSET UNITYSDK_OFFSET(0xB7BCA40)
#define F48EA46FD1834F50__CCTOR_OFFSET UNITYSDK_OFFSET(0xB7BC100)

inline static constexpr unsigned int F48EA46FD1834F50_TypeDefinitionIndex = 8848;

struct alignas(4) F48EA46FD1834F50
{
	static ::System::Int32* StaticGet_A305E457A2BD4552()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(F48EA46FD1834F50_TypeDefinitionIndex)->GetStaticField(0x7FB0, 1);
	}
	// static const ::System::String* F65AF761D8CA7295; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F48EA46FD1834F50__CCTOR_OFFSET))();
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F48EA46FD1834F50_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	static ::UnityEngine::Mesh* E2C70C7464CEF7F5(::UnityEngine::MiHoYoLodMeshGroup* BC9B33C1D9CD1DE6)
	{
		return ((::UnityEngine::Mesh*(*)(::UnityEngine::MiHoYoLodMeshGroup*))((::PBYTE)hIl2Cpp + F48EA46FD1834F50_E2C70C7464CEF7F5_OFFSET))(BC9B33C1D9CD1DE6);
	}
};
