#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class INGDCAMALEK;

#define MOLEMOLE_UICINEMAREPORTPAGECONTEXT_INITREPORTCONTEXT_OFFSET UNITYSDK_OFFSET(0x1C013E80)
#define MOLEMOLE_UICINEMAREPORTPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C013FB0)

namespace MoleMole
{
	inline static constexpr unsigned int UICinemaReportPageContext_TypeDefinitionIndex = 49985;

	class UICinemaReportPageContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::INGDCAMALEK* reportData; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMAREPORTPAGECONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void InitReportContext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICINEMAREPORTPAGECONTEXT_INITREPORTCONTEXT_OFFSET))(this);
		}
	};
}
