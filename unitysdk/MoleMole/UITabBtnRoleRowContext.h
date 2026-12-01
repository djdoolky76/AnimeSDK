#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFEGDMKNFCO.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define MOLEMOLE_UITABBTNROLEROWCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1830A580)

namespace MoleMole
{
	inline static constexpr unsigned int UITabBtnRoleRowContext_TypeDefinitionIndex = 90531;

	class UITabBtnRoleRowContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::MoleMole::Battle::Entity* ShowEntity; // 0x28
		::System::String* tipText; // 0x30
		::System::Int32 avatarID; // 0x38
		::IFEGDMKNFCO scoreLevel; // 0x3C
		::System::Boolean isShowTip; // 0x40
		::System::Boolean isShowScoreIcon; // 0x41
		::System::Boolean showbackStage; // 0x42

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITABBTNROLEROWCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
