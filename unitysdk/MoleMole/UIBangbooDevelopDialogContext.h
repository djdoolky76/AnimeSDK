#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDFDPEKPKPF.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class JFPLNBDEDBL;

#define MOLEMOLE_UIBANGBOODEVELOPDIALOGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1BA2C820)

namespace MoleMole
{
	inline static constexpr unsigned int UIBangbooDevelopDialogContext_TypeDefinitionIndex = 70295;

	class UIBangbooDevelopDialogContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::JFPLNBDEDBL* data; // 0x28
		::CDFDPEKPKPF _subType; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGBOODEVELOPDIALOGCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
