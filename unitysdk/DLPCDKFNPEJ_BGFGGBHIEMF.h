#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIUrbanMapPageController; }

#define DLPCDKFNPEJ_BGFGGBHIEMF_CDACJIGBLAF_OFFSET UNITYSDK_OFFSET(0x1431A1F0)
#define DLPCDKFNPEJ_BGFGGBHIEMF__CTOR_OFFSET UNITYSDK_OFFSET(0x1431A1E0)

inline static constexpr unsigned int DLPCDKFNPEJ_BGFGGBHIEMF_TypeDefinitionIndex = 86028;

class DLPCDKFNPEJ_BGFGGBHIEMF : public ::System::Object
{
public:
	::MoleMole::UIUrbanMapPageController* BIHIFKOIDGN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLPCDKFNPEJ_BGFGGBHIEMF__CTOR_OFFSET))(this);
	}

	::System::Void CDACJIGBLAF(::KFPLIBLCPLG_BILLFDAJGAF JDFFPDGMFGL)
	{
		return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + DLPCDKFNPEJ_BGFGGBHIEMF_CDACJIGBLAF_OFFSET))(this, JDFFPDGMFGL);
	}
};
