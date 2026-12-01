#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBONJEJFMEF.h"
#include "unitysdk/LABJCONDBIG.h"
#include "unitysdk/MHMIGPCAKOE.h"
#include "unitysdk/System/ValueType.h"

namespace SimpleJSON { class JSONNode; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BLHDCOJALOF_CFGBBFHOHMO_OFFSET UNITYSDK_OFFSET(0x739580)
#define BLHDCOJALOF_HJKIAGJLMLI_OFFSET UNITYSDK_OFFSET(0x7395E0)
#define BLHDCOJALOF_IHFEMHAMIFB_OFFSET UNITYSDK_OFFSET(0x739570)
#define BLHDCOJALOF_NCDNCIEFAKJ_OFFSET UNITYSDK_OFFSET(0x739510)
#define BLHDCOJALOF_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x739640)
#define BLHDCOJALOF_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x739500)
#define BLHDCOJALOF_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x739460)

inline static constexpr unsigned int BLHDCOJALOF_TypeDefinitionIndex = 63091;

struct alignas(8) BLHDCOJALOF
{
	::System::Collections::Generic::List_1<::MHMIGPCAKOE>* BDJFNOMGAFG; // 0x10
	::System::Collections::Generic::List_1<::LABJCONDBIG>* BIBNIPIKPHL; // 0x18
	::System::Collections::Generic::List_1<::HBONJEJFMEF>* GKIIIGNMNOH; // 0x20

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + BLHDCOJALOF_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLHDCOJALOF_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean NCDNCIEFAKJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BLHDCOJALOF_NCDNCIEFAKJ_OFFSET))(this);
	}

	::System::Boolean IHFEMHAMIFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BLHDCOJALOF_IHFEMHAMIFB_OFFSET))(this);
	}

	::System::Boolean CFGBBFHOHMO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BLHDCOJALOF_CFGBBFHOHMO_OFFSET))(this);
	}

	::System::Boolean HJKIAGJLMLI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BLHDCOJALOF_HJKIAGJLMLI_OFFSET))(this);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + BLHDCOJALOF_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}
};
