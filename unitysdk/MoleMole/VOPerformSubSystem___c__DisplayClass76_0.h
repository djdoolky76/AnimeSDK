#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class VOPerformSubSystem; }
namespace System { class IDisposable; }

#define MOLEMOLE_VOPERFORMSUBSYSTEM___C__DISPLAYCLASS76_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14E6F9E0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM___C__DISPLAYCLASS76_0___OPERATE_GUIDEPOSTARGET_B__0_OFFSET UNITYSDK_OFFSET(0x14E6F9F0)

namespace MoleMole
{
	inline static constexpr unsigned int VOPerformSubSystem___c__DisplayClass76_0_TypeDefinitionIndex = 92713;

	class VOPerformSubSystem___c__DisplayClass76_0 : public ::System::Object
	{
	public:
		::MoleMole::VOPerformSubSystem* __4__this; // 0x10
		::Foundation::ViewObject::GroupMemberIdentifier finalTargetMember; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM___C__DISPLAYCLASS76_0__CTOR_OFFSET))(this);
		}

		::System::IDisposable* __Operate_GuidePosTarget_b__0(::Foundation::ViewObject::GroupMemberIdentifier entryMember)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM___C__DISPLAYCLASS76_0___OPERATE_GUIDEPOSTARGET_B__0_OFFSET))(this, entryMember);
		}
	};
}
