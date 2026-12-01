#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NNADCMPKMHH_FIKOHDEMMEL;
namespace MoleMole { class UIHollowMainPageController; }

#define NNADCMPKMHH_AJOHACAOMPK_ACLAPALKCAL_OFFSET UNITYSDK_OFFSET(0x1358F420)
#define NNADCMPKMHH_AJOHACAOMPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1358F410)

inline static constexpr unsigned int NNADCMPKMHH_AJOHACAOMPK_TypeDefinitionIndex = 51871;

class NNADCMPKMHH_AJOHACAOMPK : public ::System::Object
{
public:
	::MoleMole::UIHollowMainPageController* NIJEPKCAMHK; // 0x10
	::NNADCMPKMHH_FIKOHDEMMEL* FKJKLFMLNDC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNADCMPKMHH_AJOHACAOMPK__CTOR_OFFSET))(this);
	}

	::System::Void ACLAPALKCAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNADCMPKMHH_AJOHACAOMPK_ACLAPALKCAL_OFFSET))(this);
	}
};
