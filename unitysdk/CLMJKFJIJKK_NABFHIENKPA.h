#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CLMJKFJIJKK;
namespace System { class Action; }

#define CLMJKFJIJKK_NABFHIENKPA_EIMLIGPJADI_OFFSET UNITYSDK_OFFSET(0x15E93960)
#define CLMJKFJIJKK_NABFHIENKPA_GNENCKOIBEA_OFFSET UNITYSDK_OFFSET(0x15E93970)
#define CLMJKFJIJKK_NABFHIENKPA__CTOR_OFFSET UNITYSDK_OFFSET(0x15E93950)

inline static constexpr unsigned int CLMJKFJIJKK_NABFHIENKPA_TypeDefinitionIndex = 56601;

class CLMJKFJIJKK_NABFHIENKPA : public ::System::Object
{
public:
	::System::Action* IBMFCDDPEBO; // 0x10
	::CLMJKFJIJKK* FNBOEMNMCMG; // 0x18
	::System::Boolean MFBDLLFIBGB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLMJKFJIJKK_NABFHIENKPA__CTOR_OFFSET))(this);
	}

	::System::Void EIMLIGPJADI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLMJKFJIJKK_NABFHIENKPA_EIMLIGPJADI_OFFSET))(this);
	}

	::System::Void GNENCKOIBEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLMJKFJIJKK_NABFHIENKPA_GNENCKOIBEA_OFFSET))(this);
	}
};
