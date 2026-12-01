#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MHPMMOIEKJJ;
namespace System { class Action; }

#define MHPMMOIEKJJ_FPHIEOIBCCM_LBBHCKKNNCD_OFFSET UNITYSDK_OFFSET(0x15D690D0)
#define MHPMMOIEKJJ_FPHIEOIBCCM_MILCNIFIMGH_OFFSET UNITYSDK_OFFSET(0x15D68FB0)
#define MHPMMOIEKJJ_FPHIEOIBCCM__CTOR_OFFSET UNITYSDK_OFFSET(0x15D68FA0)

inline static constexpr unsigned int MHPMMOIEKJJ_FPHIEOIBCCM_TypeDefinitionIndex = 77298;

class MHPMMOIEKJJ_FPHIEOIBCCM : public ::System::Object
{
public:
	::System::Action* BIGMMDLFAJB; // 0x10
	::MHPMMOIEKJJ* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPMMOIEKJJ_FPHIEOIBCCM__CTOR_OFFSET))(this);
	}

	::System::Void MILCNIFIMGH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPMMOIEKJJ_FPHIEOIBCCM_MILCNIFIMGH_OFFSET))(this);
	}

	::System::Void LBBHCKKNNCD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPMMOIEKJJ_FPHIEOIBCCM_LBBHCKKNNCD_OFFSET))(this);
	}
};
