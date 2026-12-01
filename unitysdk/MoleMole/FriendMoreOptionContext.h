#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOHDBLJGOLB.h"
#include "unitysdk/KFPLPDFKCCA.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class ANBNOOBJMOD;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Events { class UnityAction; }

#define MOLEMOLE_FRIENDMOREOPTIONCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x13D11E00)

namespace MoleMole
{
	inline static constexpr unsigned int FriendMoreOptionContext_TypeDefinitionIndex = 42209;

	class FriendMoreOptionContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::UnityEngine::Events::UnityAction* overrideReportBtnAction; // 0x28
		::ANBNOOBJMOD* info; // 0x30
		::System::Collections::Generic::List_1<::KFPLPDFKCCA>* extraReportTypes; // 0x38
		::AOHDBLJGOLB DisplayType; // 0x40
		::System::Boolean isRealPlayer; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FRIENDMOREOPTIONCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
