#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class BDAFLJKBIMK;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKFILTERPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C445A20)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingIllustratedBookFilterPopWindowController_Context_TypeDefinitionIndex = 76403;

	class UIBidKingIllustratedBookFilterPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::BDAFLJKBIMK* SourceData; // 0x28
		::System::Action_1<::BDAFLJKBIMK*>* OnFilterChanged; // 0x30
		::BDAFLJKBIMK* FilterData; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKFILTERPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
