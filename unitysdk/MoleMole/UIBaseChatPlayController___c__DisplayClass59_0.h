#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class FOMEMEIAOFK;
class IPPPJNFJBPG;
namespace System { class Action; }

#define MOLEMOLE_UIBASECHATPLAYCONTROLLER___C__DISPLAYCLASS59_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A7FB250)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER___C__DISPLAYCLASS59_0__TRYNOOPTIONSYNCINTERACTIONTOSERVER_B__0_OFFSET UNITYSDK_OFFSET(0x1A7FB260)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER___C__DISPLAYCLASS59_0__TRYNOOPTIONSYNCINTERACTIONTOSERVER_B__1_OFFSET UNITYSDK_OFFSET(0x1A7FB2A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBaseChatPlayController___c__DisplayClass59_0_TypeDefinitionIndex = 78772;

	class UIBaseChatPlayController___c__DisplayClass59_0 : public ::System::Object
	{
	public:
		::FOMEMEIAOFK* runningInteraction; // 0x10
		::System::Action* afterSync; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER___C__DISPLAYCLASS59_0__CTOR_OFFSET))(this);
		}

		::System::Void _TryNoOptionSyncInteractionToServer_b__0(::IPPPJNFJBPG* msg)
		{
			return ((::System::Void(*)(::PVOID, ::IPPPJNFJBPG*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER___C__DISPLAYCLASS59_0__TRYNOOPTIONSYNCINTERACTIONTOSERVER_B__0_OFFSET))(this, msg);
		}

		::System::Void _TryNoOptionSyncInteractionToServer_b__1(::CAJPOMFEFDH* msg)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER___C__DISPLAYCLASS59_0__TRYNOOPTIONSYNCINTERACTIONTOSERVER_B__1_OFFSET))(this, msg);
		}
	};
}
