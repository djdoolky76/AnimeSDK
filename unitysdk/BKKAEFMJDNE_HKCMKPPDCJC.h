#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define BKKAEFMJDNE_HKCMKPPDCJC_ACLONBAIIIL_OFFSET UNITYSDK_OFFSET(0x1677EBF0)
#define BKKAEFMJDNE_HKCMKPPDCJC_IPDLINGCACM_OFFSET UNITYSDK_OFFSET(0x1677EBE0)
#define BKKAEFMJDNE_HKCMKPPDCJC__CTOR_OFFSET UNITYSDK_OFFSET(0x1677EBD0)

inline static constexpr unsigned int BKKAEFMJDNE_HKCMKPPDCJC_TypeDefinitionIndex = 61963;

class BKKAEFMJDNE_HKCMKPPDCJC : public ::System::Object
{
public:
	::System::Action* ACBMFMFOMBH; // 0x10
	::System::Action* HFDCCPOBOJC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKKAEFMJDNE_HKCMKPPDCJC__CTOR_OFFSET))(this);
	}

	::System::Void IPDLINGCACM(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BKKAEFMJDNE_HKCMKPPDCJC_IPDLINGCACM_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void ACLONBAIIIL(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BKKAEFMJDNE_HKCMKPPDCJC_ACLONBAIIIL_OFFSET))(this, MCEDDBJIHHF);
	}
};
