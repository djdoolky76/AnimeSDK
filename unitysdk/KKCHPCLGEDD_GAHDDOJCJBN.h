#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KKCHPCLGEDD;

#define KKCHPCLGEDD_GAHDDOJCJBN_BDBJMOIAPEG_OFFSET UNITYSDK_OFFSET(0x17E7BEA0)
#define KKCHPCLGEDD_GAHDDOJCJBN_CAELEJMJPOG_OFFSET UNITYSDK_OFFSET(0x17E7BDE0)
#define KKCHPCLGEDD_GAHDDOJCJBN_FKPHPLHKEFD_OFFSET UNITYSDK_OFFSET(0x17E7BF10)
#define KKCHPCLGEDD_GAHDDOJCJBN__CTOR_OFFSET UNITYSDK_OFFSET(0x17E7BDD0)

inline static constexpr unsigned int KKCHPCLGEDD_GAHDDOJCJBN_TypeDefinitionIndex = 64674;

class KKCHPCLGEDD_GAHDDOJCJBN : public ::System::Object
{
public:
	::KKCHPCLGEDD* FNBOEMNMCMG; // 0x10
	::System::Int32 JGDCHALACPK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_GAHDDOJCJBN__CTOR_OFFSET))(this);
	}

	::System::Void CAELEJMJPOG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_GAHDDOJCJBN_CAELEJMJPOG_OFFSET))(this);
	}

	::System::Void BDBJMOIAPEG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_GAHDDOJCJBN_BDBJMOIAPEG_OFFSET))(this);
	}

	::System::Void FKPHPLHKEFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_GAHDDOJCJBN_FKPHPLHKEFD_OFFSET))(this);
	}
};
