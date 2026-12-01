#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIUrbanMapPageController; }

#define DLPCDKFNPEJ_IDMIMJBMNOM_CEIEJJIDGCN_OFFSET UNITYSDK_OFFSET(0x18BBDB90)
#define DLPCDKFNPEJ_IDMIMJBMNOM__CTOR_OFFSET UNITYSDK_OFFSET(0x18BBDB80)

inline static constexpr unsigned int DLPCDKFNPEJ_IDMIMJBMNOM_TypeDefinitionIndex = 86027;

class DLPCDKFNPEJ_IDMIMJBMNOM : public ::System::Object
{
public:
	::MoleMole::UIUrbanMapPageController* BIHIFKOIDGN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLPCDKFNPEJ_IDMIMJBMNOM__CTOR_OFFSET))(this);
	}

	::System::Void CEIEJJIDGCN(::KFPLIBLCPLG_BILLFDAJGAF JDFFPDGMFGL)
	{
		return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + DLPCDKFNPEJ_IDMIMJBMNOM_CEIEJJIDGCN_OFFSET))(this, JDFFPDGMFGL);
	}
};
