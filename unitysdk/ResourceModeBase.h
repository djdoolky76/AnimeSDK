#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define RESOURCEMODEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x166276E0)

inline static constexpr unsigned int ResourceModeBase_TypeDefinitionIndex = 66941;

class ResourceModeBase : public ::System::Object
{
public:
	::System::Action* versionResourceDone; // 0x10

	::System::Void _ctor(::System::Action* versionResourceDone)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RESOURCEMODEBASE__CTOR_OFFSET))(this, versionResourceDone);
	}
};
