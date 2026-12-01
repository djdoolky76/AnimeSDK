#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class PCBIKELLJJB;
template <typename T> class OFFOKECEPFF_1;

#define HIJPMFODJMC_LENHLFHDAOI_OFFSET UNITYSDK_OFFSET(0x188C5280)
#define HIJPMFODJMC_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x188C5190)
#define HIJPMFODJMC__CTOR_OFFSET UNITYSDK_OFFSET(0x188C5270)

inline static constexpr unsigned int HIJPMFODJMC_TypeDefinitionIndex = 55596;

class HIJPMFODJMC : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Int32>* JNLKHNMEPEO; // 0x88
	::OFFOKECEPFF_1<::System::UInt32>* CJPMNOBEJLE; // 0x90
	::OFFOKECEPFF_1<::System::Int32>* ANCJIPLOCIP; // 0x98
	::OFFOKECEPFF_1<::System::Int64>* NPNAHFIEEJJ; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJPMFODJMC__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIJPMFODJMC_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void LENHLFHDAOI(::PCBIKELLJJB* CHAJPNBDOPJ)
	{
		return ((::System::Void(*)(::PVOID, ::PCBIKELLJJB*))((::PBYTE)hIl2Cpp + HIJPMFODJMC_LENHLFHDAOI_OFFSET))(this, CHAJPNBDOPJ);
	}
};
