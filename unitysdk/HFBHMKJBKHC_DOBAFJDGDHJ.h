#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define HFBHMKJBKHC_DOBAFJDGDHJ_BLLBBNMCBCB_OFFSET UNITYSDK_OFFSET(0x18BFF1B0)
#define HFBHMKJBKHC_DOBAFJDGDHJ_PKLENCJLKJP_OFFSET UNITYSDK_OFFSET(0x18BFF210)
#define HFBHMKJBKHC_DOBAFJDGDHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18BFF1A0)

inline static constexpr unsigned int HFBHMKJBKHC_DOBAFJDGDHJ_TypeDefinitionIndex = 59649;

class HFBHMKJBKHC_DOBAFJDGDHJ : public ::System::Object
{
public:
	::System::Action_1<::CAJPOMFEFDH*>* FBOBPCBMJCP; // 0x10
	::System::Action_1<::CAJPOMFEFDH*>* DLJMODDIHLD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBHMKJBKHC_DOBAFJDGDHJ__CTOR_OFFSET))(this);
	}

	::System::Void BLLBBNMCBCB(::CAJPOMFEFDH* DFOIDFGKFDP)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HFBHMKJBKHC_DOBAFJDGDHJ_BLLBBNMCBCB_OFFSET))(this, DFOIDFGKFDP);
	}

	::System::Void PKLENCJLKJP(::CAJPOMFEFDH* OCJKJCLDNII)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HFBHMKJBKHC_DOBAFJDGDHJ_PKLENCJLKJP_OFFSET))(this, OCJKJCLDNII);
	}
};
