#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class EHKAKHCIPKA;
namespace System { template <typename T> class Action_1; }

#define BIPOCAIDNOJ_IBCAPBEJLEG_GGHKCJCGEHD_OFFSET UNITYSDK_OFFSET(0x18194DC0)
#define BIPOCAIDNOJ_IBCAPBEJLEG_ICCAIHFHPLL_OFFSET UNITYSDK_OFFSET(0x18194C90)
#define BIPOCAIDNOJ_IBCAPBEJLEG__CTOR_OFFSET UNITYSDK_OFFSET(0x18194C80)

inline static constexpr unsigned int BIPOCAIDNOJ_IBCAPBEJLEG_TypeDefinitionIndex = 51122;

class BIPOCAIDNOJ_IBCAPBEJLEG : public ::System::Object
{
public:
	::EHKAKHCIPKA* FPDFGFEMICH; // 0x10
	::System::Action_1<::CAJPOMFEFDH*>* FBOBPCBMJCP; // 0x18
	::System::Action_1<::CAJPOMFEFDH*>* DLJMODDIHLD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_IBCAPBEJLEG__CTOR_OFFSET))(this);
	}

	::System::Void ICCAIHFHPLL(::CAJPOMFEFDH* DFOIDFGKFDP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_IBCAPBEJLEG_ICCAIHFHPLL_OFFSET))(this, DFOIDFGKFDP);
	}

	::System::Void GGHKCJCGEHD(::CAJPOMFEFDH* OCJKJCLDNII)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_IBCAPBEJLEG_GGHKCJCGEHD_OFFSET))(this, OCJKJCLDNII);
	}
};
