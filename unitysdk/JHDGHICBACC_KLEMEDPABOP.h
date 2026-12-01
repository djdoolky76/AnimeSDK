#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class JHDGHICBACC;
class OJJEOOBNGHK;
namespace System { template <typename T> class Action_1; }

#define JHDGHICBACC_KLEMEDPABOP_MEKGJMAMFCO_OFFSET UNITYSDK_OFFSET(0x165C50A0)
#define JHDGHICBACC_KLEMEDPABOP_OMIKAFIGNHH_OFFSET UNITYSDK_OFFSET(0x165C5120)
#define JHDGHICBACC_KLEMEDPABOP__CTOR_OFFSET UNITYSDK_OFFSET(0x165C5090)

inline static constexpr unsigned int JHDGHICBACC_KLEMEDPABOP_TypeDefinitionIndex = 91627;

class JHDGHICBACC_KLEMEDPABOP : public ::System::Object
{
public:
	::JHDGHICBACC* FNBOEMNMCMG; // 0x10
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x18
	::System::Action_1<::OJJEOOBNGHK*>* FBOBPCBMJCP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDGHICBACC_KLEMEDPABOP__CTOR_OFFSET))(this);
	}

	::System::Void MEKGJMAMFCO(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_KLEMEDPABOP_MEKGJMAMFCO_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void OMIKAFIGNHH(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_KLEMEDPABOP_OMIKAFIGNHH_OFFSET))(this, CEJDBPLDPBK);
	}
};
