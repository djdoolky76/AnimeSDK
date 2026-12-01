#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }

#define JDEHHCMPPBC_BBOIMDJBDGB__CTOR_OFFSET UNITYSDK_OFFSET(0x1A081320)

inline static constexpr unsigned int JDEHHCMPPBC_BBOIMDJBDGB_TypeDefinitionIndex = 43784;

class JDEHHCMPPBC_BBOIMDJBDGB : public ::System::Object
{
public:
	::UnityEngine::Transform* ADDCHJNDMHF; // 0x10
	::UnityEngine::Transform* FEJCDDBCFMK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDEHHCMPPBC_BBOIMDJBDGB__CTOR_OFFSET))(this);
	}
};
