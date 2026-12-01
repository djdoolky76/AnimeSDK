#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define JHDGHICBACC_DPMHMKAODKN_BAPCGNLPHOL_OFFSET UNITYSDK_OFFSET(0x1627AFC0)
#define JHDGHICBACC_DPMHMKAODKN_NAFKJDNLNEH_OFFSET UNITYSDK_OFFSET(0x1627AFB0)
#define JHDGHICBACC_DPMHMKAODKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1627AFA0)

inline static constexpr unsigned int JHDGHICBACC_DPMHMKAODKN_TypeDefinitionIndex = 91625;

class JHDGHICBACC_DPMHMKAODKN : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action_1<::System::Int32>* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDGHICBACC_DPMHMKAODKN__CTOR_OFFSET))(this);
	}

	::System::Void NAFKJDNLNEH(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_DPMHMKAODKN_NAFKJDNLNEH_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void BAPCGNLPHOL(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + JHDGHICBACC_DPMHMKAODKN_BAPCGNLPHOL_OFFSET))(this, CEJDBPLDPBK);
	}
};
