#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AELEMHDLHOO;
namespace System { class Action; }

#define AELEMHDLHOO_KPKOFBBJMJO_DOLEDJDLHPL_OFFSET UNITYSDK_OFFSET(0x179B0D80)
#define AELEMHDLHOO_KPKOFBBJMJO_LJJFCMGHLKF_OFFSET UNITYSDK_OFFSET(0x179B0DA0)
#define AELEMHDLHOO_KPKOFBBJMJO__CTOR_OFFSET UNITYSDK_OFFSET(0x179B0D70)

inline static constexpr unsigned int AELEMHDLHOO_KPKOFBBJMJO_TypeDefinitionIndex = 54042;

class AELEMHDLHOO_KPKOFBBJMJO : public ::System::Object
{
public:
	::AELEMHDLHOO* FNBOEMNMCMG; // 0x10
	::System::Action* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELEMHDLHOO_KPKOFBBJMJO__CTOR_OFFSET))(this);
	}

	::System::Void DOLEDJDLHPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELEMHDLHOO_KPKOFBBJMJO_DOLEDJDLHPL_OFFSET))(this);
	}

	::System::Void LJJFCMGHLKF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AELEMHDLHOO_KPKOFBBJMJO_LJJFCMGHLKF_OFFSET))(this);
	}
};
