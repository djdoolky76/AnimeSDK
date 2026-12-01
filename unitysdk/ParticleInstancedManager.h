#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MonoEffectInstanceRenderer;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PARTICLEINSTANCEDMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1ED16ED0)
#define PARTICLEINSTANCEDMANAGER_HASCONTROLLER_OFFSET UNITYSDK_OFFSET(0x1ED213B0)
#define PARTICLEINSTANCEDMANAGER_REGISTERCONTROLLER_OFFSET UNITYSDK_OFFSET(0x1ED16FC0)
#define PARTICLEINSTANCEDMANAGER_UNREGISTERCONTROLLER_OFFSET UNITYSDK_OFFSET(0x1ED17170)
#define PARTICLEINSTANCEDMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x1ED21330)

inline static constexpr unsigned int ParticleInstancedManager_TypeDefinitionIndex = 27441;

class ParticleInstancedManager : public ::System::Object
{
public:
	static ::ParticleInstancedManager** StaticGet__instance()
	{
		return (::ParticleInstancedManager**)Il2CppClass::FromTypeDefinitionIndex(ParticleInstancedManager_TypeDefinitionIndex)->GetStaticField(0x25D40);
	}
	::System::Collections::Generic::List_1<::MonoEffectInstanceRenderer*>* controllers; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PARTICLEINSTANCEDMANAGER__CTOR_OFFSET))(this);
	}

	static ::ParticleInstancedManager* get_Instance()
	{
		return ((::ParticleInstancedManager*(*)())((::PBYTE)hIl2Cpp + PARTICLEINSTANCEDMANAGER_GET_INSTANCE_OFFSET))();
	}

	::System::Void RegisterController(::MonoEffectInstanceRenderer* controller)
	{
		return ((::System::Void(*)(::PVOID, ::MonoEffectInstanceRenderer*))((::PBYTE)hIl2Cpp + PARTICLEINSTANCEDMANAGER_REGISTERCONTROLLER_OFFSET))(this, controller);
	}

	::System::Void UnregisterController(::MonoEffectInstanceRenderer* controller)
	{
		return ((::System::Void(*)(::PVOID, ::MonoEffectInstanceRenderer*))((::PBYTE)hIl2Cpp + PARTICLEINSTANCEDMANAGER_UNREGISTERCONTROLLER_OFFSET))(this, controller);
	}

	::System::Boolean HasController(::MonoEffectInstanceRenderer* controller)
	{
		return ((::System::Boolean(*)(::PVOID, ::MonoEffectInstanceRenderer*))((::PBYTE)hIl2Cpp + PARTICLEINSTANCEDMANAGER_HASCONTROLLER_OFFSET))(this, controller);
	}
};
