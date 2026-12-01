#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EIGMKIAJGMI;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define PKPBBDALPCF_LJGNKKCIPFI_OEJNJGPCLLL_OFFSET UNITYSDK_OFFSET(0x13132EE0)
#define PKPBBDALPCF_LJGNKKCIPFI__CTOR_OFFSET UNITYSDK_OFFSET(0x13132ED0)

inline static constexpr unsigned int PKPBBDALPCF_LJGNKKCIPFI_TypeDefinitionIndex = 52556;

class PKPBBDALPCF_LJGNKKCIPFI : public ::System::Object
{
public:
	::System::Action_2<::System::Boolean, ::EIGMKIAJGMI*>* GDOGEABLGGD; // 0x10
	::System::Action_1<::EIGMKIAJGMI*>* ALJDLAMCKIA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPBBDALPCF_LJGNKKCIPFI__CTOR_OFFSET))(this);
	}

	::System::Void OEJNJGPCLLL(::System::Boolean PCFDCCAFEGO, ::EIGMKIAJGMI* MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::EIGMKIAJGMI*))((::PBYTE)hIl2Cpp + PKPBBDALPCF_LJGNKKCIPFI_OEJNJGPCLLL_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
