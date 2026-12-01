#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class GOJMMIJNDFD;
template <typename T> class OFFOKECEPFF_1;

#define CJIOEJODNAF_LENHLFHDAOI_OFFSET UNITYSDK_OFFSET(0x17632040)
#define CJIOEJODNAF_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x17631F50)
#define CJIOEJODNAF__CTOR_OFFSET UNITYSDK_OFFSET(0x17632030)

inline static constexpr unsigned int CJIOEJODNAF_TypeDefinitionIndex = 92088;

class CJIOEJODNAF : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Int32>* FFFFLOMHANO; // 0x88
	::OFFOKECEPFF_1<::System::UInt32>* PCNNOKOPDIO; // 0x90
	::OFFOKECEPFF_1<::System::Boolean>* OACGGJIJOBD; // 0x98
	::OFFOKECEPFF_1<::System::Int32>* AHDBOHIDLKN; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIOEJODNAF__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIOEJODNAF_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void LENHLFHDAOI(::GOJMMIJNDFD* KOHODCIHOCM)
	{
		return ((::System::Void(*)(::PVOID, ::GOJMMIJNDFD*))((::PBYTE)hIl2Cpp + CJIOEJODNAF_LENHLFHDAOI_OFFSET))(this, KOHODCIHOCM);
	}
};
