#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIControllerContextBase; }

#define NGHEILFBPCH_CKLCCMKNIPG_FDFOFPHMDJK_OFFSET UNITYSDK_OFFSET(0x11EEB9B0)
#define NGHEILFBPCH_CKLCCMKNIPG__CTOR_OFFSET UNITYSDK_OFFSET(0x11EEB9A0)

inline static constexpr unsigned int NGHEILFBPCH_CKLCCMKNIPG_TypeDefinitionIndex = 47726;

class NGHEILFBPCH_CKLCCMKNIPG : public ::System::Object
{
public:
	::MoleMole::UIControllerContextBase* CPMGEMGIBAG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_CKLCCMKNIPG__CTOR_OFFSET))(this);
	}

	::System::Void FDFOFPHMDJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_CKLCCMKNIPG_FDFOFPHMDJK_OFFSET))(this);
	}
};
