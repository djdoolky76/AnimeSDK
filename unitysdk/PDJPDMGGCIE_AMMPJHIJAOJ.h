#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDJPDMGGCIE_GPCCBFIEHGH.h"
#include "unitysdk/System/Object.h"

class PDJPDMGGCIE;
namespace System { template <typename T> class Action_1; }

#define PDJPDMGGCIE_AMMPJHIJAOJ_CGPLEBHFGKP_OFFSET UNITYSDK_OFFSET(0x144123B0)
#define PDJPDMGGCIE_AMMPJHIJAOJ_EONPAKFJGGC_OFFSET UNITYSDK_OFFSET(0x14412320)
#define PDJPDMGGCIE_AMMPJHIJAOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14412310)

inline static constexpr unsigned int PDJPDMGGCIE_AMMPJHIJAOJ_TypeDefinitionIndex = 65699;

class PDJPDMGGCIE_AMMPJHIJAOJ : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* FCNLEICKJJB; // 0x10
	::PDJPDMGGCIE_GPCCBFIEHGH OPJNEEDBANO; // 0x18
	::PDJPDMGGCIE* FNBOEMNMCMG; // 0x28
	::System::Single HNADDAHLIFJ; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJPDMGGCIE_AMMPJHIJAOJ__CTOR_OFFSET))(this);
	}

	::System::Void EONPAKFJGGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJPDMGGCIE_AMMPJHIJAOJ_EONPAKFJGGC_OFFSET))(this);
	}

	::System::Void CGPLEBHFGKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJPDMGGCIE_AMMPJHIJAOJ_CGPLEBHFGKP_OFFSET))(this);
	}
};
