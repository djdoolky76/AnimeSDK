#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BJLBMNJDMLB;
class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define KDFNGLLFEOD_BDNIONIPODK_BHHHCNOABNA_OFFSET UNITYSDK_OFFSET(0x15B46B80)
#define KDFNGLLFEOD_BDNIONIPODK_NFBIFBLKCCN_OFFSET UNITYSDK_OFFSET(0x15B46BF0)
#define KDFNGLLFEOD_BDNIONIPODK__CTOR_OFFSET UNITYSDK_OFFSET(0x15B46B70)

inline static constexpr unsigned int KDFNGLLFEOD_BDNIONIPODK_TypeDefinitionIndex = 45735;

class KDFNGLLFEOD_BDNIONIPODK : public ::System::Object
{
public:
	::System::Action* GGLIFLCPICC; // 0x10
	::System::Action_1<::BJLBMNJDMLB*>* PJJCLAODKAD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_BDNIONIPODK__CTOR_OFFSET))(this);
	}

	::System::Void BHHHCNOABNA(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_BDNIONIPODK_BHHHCNOABNA_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void NFBIFBLKCCN(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + KDFNGLLFEOD_BDNIONIPODK_NFBIFBLKCCN_OFFSET))(this, CEJDBPLDPBK);
	}
};
