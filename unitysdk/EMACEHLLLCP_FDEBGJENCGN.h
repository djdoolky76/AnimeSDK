#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

#define EMACEHLLLCP_FDEBGJENCGN_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x1710EC40)
#define EMACEHLLLCP_FDEBGJENCGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1710EC30)

inline static constexpr unsigned int EMACEHLLLCP_FDEBGJENCGN_TypeDefinitionIndex = 76618;

class EMACEHLLLCP_FDEBGJENCGN : public ::System::Object
{
public:
	::EFOGHJBMEJN FBOBPCBMJCP; // 0x10
	::EFOGHJBMEJN AADKCLMKBBN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMACEHLLLCP_FDEBGJENCGN__CTOR_OFFSET))(this);
	}

	::System::Void APNCIOJFPAP(::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EMACEHLLLCP_FDEBGJENCGN_APNCIOJFPAP_OFFSET))(this, MDIDIAOPKEI);
	}
};
