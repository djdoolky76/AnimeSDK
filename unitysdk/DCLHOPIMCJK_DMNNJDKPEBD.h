#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DCLHOPIMCJK;
class ScreenPlayData;
namespace System { class Action; }

#define DCLHOPIMCJK_DMNNJDKPEBD_BGCLNJLGJCP_OFFSET UNITYSDK_OFFSET(0x170592F0)
#define DCLHOPIMCJK_DMNNJDKPEBD_BHIKDOCBLOD_OFFSET UNITYSDK_OFFSET(0x17059150)
#define DCLHOPIMCJK_DMNNJDKPEBD_HINMLELEFMG_OFFSET UNITYSDK_OFFSET(0x170591F0)
#define DCLHOPIMCJK_DMNNJDKPEBD__CTOR_OFFSET UNITYSDK_OFFSET(0x17059140)

inline static constexpr unsigned int DCLHOPIMCJK_DMNNJDKPEBD_TypeDefinitionIndex = 49243;

class DCLHOPIMCJK_DMNNJDKPEBD : public ::System::Object
{
public:
	::DCLHOPIMCJK* FNBOEMNMCMG; // 0x10
	::ScreenPlayData* PKIJNDLMFPI; // 0x18
	::System::Action* GDOGEABLGGD; // 0x20
	::System::Action* DKNPACKFMGM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCLHOPIMCJK_DMNNJDKPEBD__CTOR_OFFSET))(this);
	}

	::System::Void BHIKDOCBLOD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCLHOPIMCJK_DMNNJDKPEBD_BHIKDOCBLOD_OFFSET))(this);
	}

	::System::Void HINMLELEFMG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCLHOPIMCJK_DMNNJDKPEBD_HINMLELEFMG_OFFSET))(this);
	}

	::System::Void BGCLNJLGJCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCLHOPIMCJK_DMNNJDKPEBD_BGCLNJLGJCP_OFFSET))(this);
	}
};
