#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
template <typename T> class FNGFDBNMABI_1;

#define GALCCLKALGF_EOBGEJNJDFN_OFFSET UNITYSDK_OFFSET(0x1C7E9680)
#define GALCCLKALGF_HDFMJLHABNL_OFFSET UNITYSDK_OFFSET(0x1C7E9890)
#define GALCCLKALGF_ICGHHJFBJPK_OFFSET UNITYSDK_OFFSET(0x1C7E9850)
#define GALCCLKALGF_JGOJCMGIOOJ_OFFSET UNITYSDK_OFFSET(0x1C7E96C0)
#define GALCCLKALGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7E9670)

inline static constexpr unsigned int GALCCLKALGF_TypeDefinitionIndex = 68194;

class GALCCLKALGF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALCCLKALGF__CTOR_OFFSET))(this);
	}

	::FNGFDBNMABI_1<::System::Boolean>* EOBGEJNJDFN(::System::Boolean PCFDCCAFEGO)
	{
		return ((::FNGFDBNMABI_1<::System::Boolean>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GALCCLKALGF_EOBGEJNJDFN_OFFSET))(this, PCFDCCAFEGO);
	}

	::FNGFDBNMABI_1<::System::Boolean>* ICGHHJFBJPK(::System::Boolean PCFDCCAFEGO)
	{
		return ((::FNGFDBNMABI_1<::System::Boolean>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GALCCLKALGF_ICGHHJFBJPK_OFFSET))(this, PCFDCCAFEGO);
	}

	::FNGFDBNMABI_1<::System::Boolean>* JGOJCMGIOOJ(::System::Boolean LBPFDNPOOJH, ::System::String* NPECKDDEGEF)
	{
		return ((::FNGFDBNMABI_1<::System::Boolean>*(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + GALCCLKALGF_JGOJCMGIOOJ_OFFSET))(this, LBPFDNPOOJH, NPECKDDEGEF);
	}

	::System::Void HDFMJLHABNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALCCLKALGF_HDFMJLHABNL_OFFSET))(this);
	}
};
