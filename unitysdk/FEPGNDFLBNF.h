#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FEPGNDFLBNF_AJJJLACKMMJ_OFFSET UNITYSDK_OFFSET(0x17EBE2A0)
#define FEPGNDFLBNF_BJCOJNOKLHN_OFFSET UNITYSDK_OFFSET(0x17EBE780)
#define FEPGNDFLBNF_NGLFMJNAABB_OFFSET UNITYSDK_OFFSET(0x17EBE330)
#define FEPGNDFLBNF__CTOR_OFFSET UNITYSDK_OFFSET(0x17EBE290)

inline static constexpr unsigned int FEPGNDFLBNF_TypeDefinitionIndex = 96459;

class FEPGNDFLBNF : public ::System::Object
{
public:
	::System::Double MEAEGPEPLPN; // 0x10
	::System::UInt32 KDOPDEOMNFP; // 0x18
	::System::Byte _padding0[0x4];
	::System::Double OLEACHEKDLH; // 0x20
	::System::Double DCGEGAJFILE; // 0x28
	::System::Int32 FJAJDDEOEKB; // 0x30
	::MoleMole::Config::EntityType LOGFCPHFHFF; // 0x34
	::System::Double EBLMEMNIEMB; // 0x38
	::System::Double IAEJBAIDNFA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEPGNDFLBNF__CTOR_OFFSET))(this);
	}

	::FEPGNDFLBNF* AJJJLACKMMJ(::FEPGNDFLBNF* AKKLNKEOECJ)
	{
		return ((::FEPGNDFLBNF*(*)(::PVOID, ::FEPGNDFLBNF*))((::PBYTE)hIl2Cpp + FEPGNDFLBNF_AJJJLACKMMJ_OFFSET))(this, AKKLNKEOECJ);
	}

	::FEPGNDFLBNF* NGLFMJNAABB(::FEPGNDFLBNF* AKKLNKEOECJ)
	{
		return ((::FEPGNDFLBNF*(*)(::PVOID, ::FEPGNDFLBNF*))((::PBYTE)hIl2Cpp + FEPGNDFLBNF_NGLFMJNAABB_OFFSET))(this, AKKLNKEOECJ);
	}

	static ::System::Void BJCOJNOKLHN(::System::Double& JHLDNLGMCLM, ::System::Double JMFGHKHHKGP, ::System::String* EDAJEFBOEEA, ::FEPGNDFLBNF* AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::System::Double&, ::System::Double, ::System::String*, ::FEPGNDFLBNF*))((::PBYTE)hIl2Cpp + FEPGNDFLBNF_BJCOJNOKLHN_OFFSET))(JHLDNLGMCLM, JMFGHKHHKGP, EDAJEFBOEEA, AKKLNKEOECJ);
	}
};
