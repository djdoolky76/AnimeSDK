#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HKBDMCFGNKM;
class PPNGGGNNEHC;
namespace System { class Action; }

#define HKBDMCFGNKM_NIFGFIMOMKC_EHDKEADHGOJ_OFFSET UNITYSDK_OFFSET(0x178D2170)
#define HKBDMCFGNKM_NIFGFIMOMKC__CTOR_OFFSET UNITYSDK_OFFSET(0x178D2160)

inline static constexpr unsigned int HKBDMCFGNKM_NIFGFIMOMKC_TypeDefinitionIndex = 77889;

class HKBDMCFGNKM_NIFGFIMOMKC : public ::System::Object
{
public:
	::PPNGGGNNEHC* HBJOMBHDEDL; // 0x10
	::System::Action* MDHIKIPHACG; // 0x18
	::HKBDMCFGNKM* FNBOEMNMCMG; // 0x20
	::System::Action* FBOBPCBMJCP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBDMCFGNKM_NIFGFIMOMKC__CTOR_OFFSET))(this);
	}

	::System::Void EHDKEADHGOJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBDMCFGNKM_NIFGFIMOMKC_EHDKEADHGOJ_OFFSET))(this);
	}
};
