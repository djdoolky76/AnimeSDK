#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FAJFIFKKIBP;
namespace System { class Action; }

#define FAJFIFKKIBP_EMDNMKBPKHB_CBOAINENLKK_OFFSET UNITYSDK_OFFSET(0x156F63A0)
#define FAJFIFKKIBP_EMDNMKBPKHB__CTOR_OFFSET UNITYSDK_OFFSET(0x156F6390)

inline static constexpr unsigned int FAJFIFKKIBP_EMDNMKBPKHB_TypeDefinitionIndex = 61049;

class FAJFIFKKIBP_EMDNMKBPKHB : public ::System::Object
{
public:
	::FAJFIFKKIBP* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18
	::System::Boolean ANODIMEJFBM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJFIFKKIBP_EMDNMKBPKHB__CTOR_OFFSET))(this);
	}

	::System::Void CBOAINENLKK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJFIFKKIBP_EMDNMKBPKHB_CBOAINENLKK_OFFSET))(this);
	}
};
