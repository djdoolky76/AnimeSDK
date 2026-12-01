#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole { class VOPerformSubSystem; }

#define MOLEMOLE_VOPERFORMSUBSYSTEM_ROUTEENTRYDECORATEHANDLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x74ED60)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_ROUTEENTRYDECORATEHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x74ED40)

namespace MoleMole
{
	inline static constexpr unsigned int VOPerformSubSystem_RouteEntryDecorateHandle_TypeDefinitionIndex = 92720;

	struct alignas(8) VOPerformSubSystem_RouteEntryDecorateHandle
	{
		::MoleMole::VOPerformSubSystem* _owner; // 0x10
		::Foundation::ViewObject::GroupMemberIdentifier _entryMember; // 0x18
		::System::Boolean _hasName; // 0x20
		::System::Boolean _hasIcon; // 0x21

		::System::Void _ctor(::MoleMole::VOPerformSubSystem* owner, ::Foundation::ViewObject::GroupMemberIdentifier entryMember, ::System::Boolean hasName, ::System::Boolean hasIcon)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::VOPerformSubSystem*, ::Foundation::ViewObject::GroupMemberIdentifier, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_ROUTEENTRYDECORATEHANDLE__CTOR_OFFSET))(this, owner, entryMember, hasName, hasIcon);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_ROUTEENTRYDECORATEHANDLE_DISPOSE_OFFSET))(this);
		}
	};
}
