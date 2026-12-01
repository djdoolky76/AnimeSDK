#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFEGDMKNFCO.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class OMAEGAOCBAK;

#define MOLEMOLE_UIROLEINFODETAILSCOREDIALOGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x182E3C40)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoleInfoDetailScoreDialogContext_TypeDefinitionIndex = 81169;

	class UIRoleInfoDetailScoreDialogContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::OMAEGAOCBAK* avatarItemData; // 0x28
		::IFEGDMKNFCO skillScore; // 0x30
		::IFEGDMKNFCO weaponScore; // 0x34
		::System::Int32 index; // 0x38
		::IFEGDMKNFCO equipScore; // 0x3C
		::IFEGDMKNFCO totalScore; // 0x40
		::IFEGDMKNFCO levelScore; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEINFODETAILSCOREDIALOGCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
