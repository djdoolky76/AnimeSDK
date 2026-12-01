#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIHollowMainPageController; }

#define JMBKJLKEFJM_IMOGLBCLPEE_IIGHJKCCGJJ_OFFSET UNITYSDK_OFFSET(0x19C51300)
#define JMBKJLKEFJM_IMOGLBCLPEE__CTOR_OFFSET UNITYSDK_OFFSET(0x19C512F0)

inline static constexpr unsigned int JMBKJLKEFJM_IMOGLBCLPEE_TypeDefinitionIndex = 47654;

class JMBKJLKEFJM_IMOGLBCLPEE : public ::System::Object
{
public:
	::MoleMole::UIHollowMainPageController* MAGMJCJENDO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBKJLKEFJM_IMOGLBCLPEE__CTOR_OFFSET))(this);
	}

	::System::Void IIGHJKCCGJJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBKJLKEFJM_IMOGLBCLPEE_IIGHJKCCGJJ_OFFSET))(this);
	}
};
