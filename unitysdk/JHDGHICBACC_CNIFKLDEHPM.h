#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define JHDGHICBACC_CNIFKLDEHPM_EOIBIHFPABD_OFFSET UNITYSDK_OFFSET(0x1827A260)
#define JHDGHICBACC_CNIFKLDEHPM_KJLBIBDLNLG_OFFSET UNITYSDK_OFFSET(0x1827A350)
#define JHDGHICBACC_CNIFKLDEHPM__CTOR_OFFSET UNITYSDK_OFFSET(0x1827A250)

inline static constexpr unsigned int JHDGHICBACC_CNIFKLDEHPM_TypeDefinitionIndex = 91638;

class JHDGHICBACC_CNIFKLDEHPM : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDGHICBACC_CNIFKLDEHPM__CTOR_OFFSET))(this);
	}

	::System::Void EOIBIHFPABD(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_CNIFKLDEHPM_EOIBIHFPABD_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void KJLBIBDLNLG(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_CNIFKLDEHPM_KJLBIBDLNLG_OFFSET))(this, CEJDBPLDPBK);
	}
};
