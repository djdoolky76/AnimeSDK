#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHIFKLEJFDH.h"
#include "unitysdk/System/Object.h"

class ADAKJENJLJO;
class EMDNGAJGPKB;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ADAKJENJLJO_PCJBGPNEFIH_EELCOKLGICK_OFFSET UNITYSDK_OFFSET(0x136D8300)
#define ADAKJENJLJO_PCJBGPNEFIH_KFOLACLLOIP_OFFSET UNITYSDK_OFFSET(0x136D8110)
#define ADAKJENJLJO_PCJBGPNEFIH__CTOR_OFFSET UNITYSDK_OFFSET(0x136D8100)

inline static constexpr unsigned int ADAKJENJLJO_PCJBGPNEFIH_TypeDefinitionIndex = 64589;

class ADAKJENJLJO_PCJBGPNEFIH : public ::System::Object
{
public:
	::ADAKJENJLJO* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* CPGCABNKJOD; // 0x18
	::NHIFKLEJFDH NBEGCDAHBFN; // 0x20
	::System::Boolean CJCCBCNKEAK; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADAKJENJLJO_PCJBGPNEFIH__CTOR_OFFSET))(this);
	}

	::System::Boolean KFOLACLLOIP(::EMDNGAJGPKB* FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::EMDNGAJGPKB*))((::PBYTE)hIl2Cpp + ADAKJENJLJO_PCJBGPNEFIH_KFOLACLLOIP_OFFSET))(this, FMFNCMCILOL);
	}

	::System::Int32 EELCOKLGICK(::EMDNGAJGPKB* PCFDCCAFEGO, ::EMDNGAJGPKB* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::EMDNGAJGPKB*, ::EMDNGAJGPKB*))((::PBYTE)hIl2Cpp + ADAKJENJLJO_PCJBGPNEFIH_EELCOKLGICK_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
