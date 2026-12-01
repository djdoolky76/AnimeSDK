#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GHFDLDAIEGB;
namespace System { template <typename T1, typename T2> class Func_2; }

#define IACDMKFJNCH_AJPNMDOIHHL_LMBHFIFJIPN_OFFSET UNITYSDK_OFFSET(0x178E6B50)
#define IACDMKFJNCH_AJPNMDOIHHL__CTOR_OFFSET UNITYSDK_OFFSET(0x178E6B40)

inline static constexpr unsigned int IACDMKFJNCH_AJPNMDOIHHL_TypeDefinitionIndex = 53022;

class IACDMKFJNCH_AJPNMDOIHHL : public ::System::Object
{
public:
	::System::Func_2<::GHFDLDAIEGB*, ::System::Boolean>* KDIGOLHHNFB; // 0x10
	::System::Int32 PBDPDPCLHAN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_AJPNMDOIHHL__CTOR_OFFSET))(this);
	}

	::System::Boolean LMBHFIFJIPN(::GHFDLDAIEGB* FAKOBNJCFFK)
	{
		return ((::System::Boolean(*)(::PVOID, ::GHFDLDAIEGB*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_AJPNMDOIHHL_LMBHFIFJIPN_OFFSET))(this, FAKOBNJCFFK);
	}
};
