#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define JHDGHICBACC_MHHBKBMMNCF_FDLJNFLGFEE_OFFSET UNITYSDK_OFFSET(0x14874C10)
#define JHDGHICBACC_MHHBKBMMNCF_GFHPGJEACPN_OFFSET UNITYSDK_OFFSET(0x14874C20)
#define JHDGHICBACC_MHHBKBMMNCF__CTOR_OFFSET UNITYSDK_OFFSET(0x14874C00)

inline static constexpr unsigned int JHDGHICBACC_MHHBKBMMNCF_TypeDefinitionIndex = 91641;

class JHDGHICBACC_MHHBKBMMNCF : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDGHICBACC_MHHBKBMMNCF__CTOR_OFFSET))(this);
	}

	::System::Void FDLJNFLGFEE(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_MHHBKBMMNCF_FDLJNFLGFEE_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void GFHPGJEACPN(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_MHHBKBMMNCF_GFHPGJEACPN_OFFSET))(this, CEJDBPLDPBK);
	}
};
