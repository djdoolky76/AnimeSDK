#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::GalGame { class BranchItem; }

#define MOLEMOLE_UIBASECHATPLAYCONTROLLER___C__DISPLAYCLASS66_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1A7FB2E0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER___C__DISPLAYCLASS66_1__PROCESSCONDITION_B__1_OFFSET UNITYSDK_OFFSET(0x1A7FB2F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBaseChatPlayController___c__DisplayClass66_1_TypeDefinitionIndex = 78778;

	template <typename T>
	class UIBaseChatPlayController___c__DisplayClass66_1 : public ::System::Object
	{
	public:
		::System::UInt32 partnerLevel; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER___C__DISPLAYCLASS66_1__CTOR_OFFSET))(this);
		}

		::System::Boolean _ProcessCondition_b__1(::MoleMole::GalGame::BranchItem* item)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GalGame::BranchItem*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER___C__DISPLAYCLASS66_1__PROCESSCONDITION_B__1_OFFSET))(this, item);
		}
	};
}
