#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define OLCGKDNIFBO_EOEBCBIGJNH_ALEBOMBOHKB_OFFSET UNITYSDK_OFFSET(0x17B439B0)
#define OLCGKDNIFBO_EOEBCBIGJNH_HAPHJLFHEDG_OFFSET UNITYSDK_OFFSET(0x17B43A20)
#define OLCGKDNIFBO_EOEBCBIGJNH_KGIKEODDHKN_OFFSET UNITYSDK_OFFSET(0x17B43AA0)
#define OLCGKDNIFBO_EOEBCBIGJNH_LKCMBDJONHD_OFFSET UNITYSDK_OFFSET(0x17B43930)
#define OLCGKDNIFBO_EOEBCBIGJNH__CTOR_OFFSET UNITYSDK_OFFSET(0x17B43920)

inline static constexpr unsigned int OLCGKDNIFBO_EOEBCBIGJNH_TypeDefinitionIndex = 41114;

class OLCGKDNIFBO_EOEBCBIGJNH : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* BKJBJFDLJLD; // 0x10
	::System::Single NHMAGAIEOOO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_EOEBCBIGJNH__CTOR_OFFSET))(this);
	}

	::System::Void LKCMBDJONHD(::System::Single DFIICEFONJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_EOEBCBIGJNH_LKCMBDJONHD_OFFSET))(this, DFIICEFONJO);
	}

	::System::Void ALEBOMBOHKB(::System::Single DFIICEFONJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_EOEBCBIGJNH_ALEBOMBOHKB_OFFSET))(this, DFIICEFONJO);
	}

	::System::Void HAPHJLFHEDG(::System::Single DFIICEFONJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_EOEBCBIGJNH_HAPHJLFHEDG_OFFSET))(this, DFIICEFONJO);
	}

	::System::Void KGIKEODDHKN(::System::Single DFIICEFONJO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_EOEBCBIGJNH_KGIKEODDHKN_OFFSET))(this, DFIICEFONJO);
	}
};
