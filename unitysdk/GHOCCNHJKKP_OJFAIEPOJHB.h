#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GHOCCNHJKKP;
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define GHOCCNHJKKP_OJFAIEPOJHB_BJEJALLOOBP_OFFSET UNITYSDK_OFFSET(0x13A0D160)
#define GHOCCNHJKKP_OJFAIEPOJHB__CTOR_OFFSET UNITYSDK_OFFSET(0x13A0D150)

inline static constexpr unsigned int GHOCCNHJKKP_OJFAIEPOJHB_TypeDefinitionIndex = 52886;

class GHOCCNHJKKP_OJFAIEPOJHB : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* FBOBPCBMJCP; // 0x10
	::GHOCCNHJKKP* FNBOEMNMCMG; // 0x18
	::System::Int32 HHOMBNMIGKN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHOCCNHJKKP_OJFAIEPOJHB__CTOR_OFFSET))(this);
	}

	::System::Void BJEJALLOOBP(::System::Boolean CGPLGGDOKPK, ::UnityEngine::GameObject* IEHGHCINMCF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + GHOCCNHJKKP_OJFAIEPOJHB_BJEJALLOOBP_OFFSET))(this, CGPLGGDOKPK, IEHGHCINMCF);
	}
};
