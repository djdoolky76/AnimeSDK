#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GILMMOMHFOJ.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIControllerContextBase; }

#define NGHEILFBPCH_HAKFOCGBPPM_HFLAGPPDICL_OFFSET UNITYSDK_OFFSET(0x152132C0)
#define NGHEILFBPCH_HAKFOCGBPPM__CTOR_OFFSET UNITYSDK_OFFSET(0x152132B0)

inline static constexpr unsigned int NGHEILFBPCH_HAKFOCGBPPM_TypeDefinitionIndex = 47724;

class NGHEILFBPCH_HAKFOCGBPPM : public ::System::Object
{
public:
	::MoleMole::UIControllerContextBase* CPMGEMGIBAG; // 0x10
	::GILMMOMHFOJ DCFGPKLKLCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_HAKFOCGBPPM__CTOR_OFFSET))(this);
	}

	::System::Void HFLAGPPDICL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_HAKFOCGBPPM_HFLAGPPDICL_OFFSET))(this);
	}
};
