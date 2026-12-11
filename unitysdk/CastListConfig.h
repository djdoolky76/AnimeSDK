#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Object; }

#define CASTLISTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8905400)

inline static constexpr unsigned int CastListConfig_TypeDefinitionIndex = 19709;

class CastListConfig : public ::UnityEngine::ScriptableObject
{
public:
	// static const ::System::String* RoleMainCamera; // 0x0
	// static const ::System::String* RoleLocalAvatar; // 0x0
	// static const ::System::String* RoleLocalAvatarAttachPoint; // 0x0
	// static const ::System::String* NpcAttachPointPrefix; // 0x0
	// static const ::System::String* ToolPrefix; // 0x0
	// static const ::System::String* CustomAvatarPrefix; // 0x0
	::Il2CppArray<::System::Object*>* npcCastList; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CASTLISTCONFIG__CTOR_OFFSET))(this);
	}
};
