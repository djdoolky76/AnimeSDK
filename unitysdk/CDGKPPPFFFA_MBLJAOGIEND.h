#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define CDGKPPPFFFA_MBLJAOGIEND_EKFEFMPCGMB_OFFSET UNITYSDK_OFFSET(0x14250B30)
#define CDGKPPPFFFA_MBLJAOGIEND_KFPIDBIEKLN_OFFSET UNITYSDK_OFFSET(0x14250B40)
#define CDGKPPPFFFA_MBLJAOGIEND_LAOCMFFDCEI_OFFSET UNITYSDK_OFFSET(0x14250B20)
#define CDGKPPPFFFA_MBLJAOGIEND__CTOR_OFFSET UNITYSDK_OFFSET(0x14250B10)

inline static constexpr unsigned int CDGKPPPFFFA_MBLJAOGIEND_TypeDefinitionIndex = 49018;

class CDGKPPPFFFA_MBLJAOGIEND : public ::System::Object
{
public:
	::System::String* JOOMHJPGKOD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_MBLJAOGIEND__CTOR_OFFSET))(this);
	}

	::System::String* LAOCMFFDCEI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_MBLJAOGIEND_LAOCMFFDCEI_OFFSET))(this);
	}

	::System::String* EKFEFMPCGMB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_MBLJAOGIEND_EKFEFMPCGMB_OFFSET))(this);
	}

	::System::String* KFPIDBIEKLN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_MBLJAOGIEND_KFPIDBIEKLN_OFFSET))(this);
	}
};
