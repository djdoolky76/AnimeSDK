#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

#define BFNPDCHGIMH_FBNIMILEOJI_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x17FC3B00)
#define BFNPDCHGIMH_FBNIMILEOJI_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x17FC3BA0)
#define BFNPDCHGIMH_FBNIMILEOJI__CTOR_OFFSET UNITYSDK_OFFSET(0x17FC3AF0)

inline static constexpr unsigned int BFNPDCHGIMH_FBNIMILEOJI_TypeDefinitionIndex = 43871;

class BFNPDCHGIMH_FBNIMILEOJI : public ::System::Object
{
public:
	::EFOGHJBMEJN BNIFFHOPBDG; // 0x10
	::EFOGHJBMEJN PHBIPJBHLHH; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNPDCHGIMH_FBNIMILEOJI__CTOR_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNPDCHGIMH_FBNIMILEOJI_APNCIOJFPAP_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNPDCHGIMH_FBNIMILEOJI_ODLFGIMHFDH_OFFSET))(this);
	}
};
