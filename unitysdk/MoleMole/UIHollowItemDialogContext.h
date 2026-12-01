#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNBKHKOHGPN.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/NDCNPKMLCIN.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define MOLEMOLE_UIHOLLOWITEMDIALOGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C22CB10)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowItemDialogContext_TypeDefinitionIndex = 52335;

	class UIHollowItemDialogContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_2<::LNBKHKOHGPN, ::System::Int32>* chooseCallback; // 0x28
		::System::Action* closeCallback; // 0x30
		::NDCNPKMLCIN type; // 0x38
		::System::Int32 newItemID; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWITEMDIALOGCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
