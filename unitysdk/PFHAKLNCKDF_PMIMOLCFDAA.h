#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GBMDGBOCCGA;
class JPKNNJOMJNC;

#define PFHAKLNCKDF_PMIMOLCFDAA_KLGIFGEJNNO_OFFSET UNITYSDK_OFFSET(0x1802A3D0)
#define PFHAKLNCKDF_PMIMOLCFDAA__CTOR_OFFSET UNITYSDK_OFFSET(0x1802A3C0)

inline static constexpr unsigned int PFHAKLNCKDF_PMIMOLCFDAA_TypeDefinitionIndex = 51596;

class PFHAKLNCKDF_PMIMOLCFDAA : public ::System::Object
{
public:
	::JPKNNJOMJNC* KIIDOBKBNHD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFHAKLNCKDF_PMIMOLCFDAA__CTOR_OFFSET))(this);
	}

	::System::Boolean KLGIFGEJNNO(::GBMDGBOCCGA* NLALDCJKPFD)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBMDGBOCCGA*))((::PBYTE)hIl2Cpp + PFHAKLNCKDF_PMIMOLCFDAA_KLGIFGEJNNO_OFFSET))(this, NLALDCJKPFD);
	}
};
