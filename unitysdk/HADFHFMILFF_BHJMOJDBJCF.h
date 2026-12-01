#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HADFHFMILFF_BHJMOJDBJCF_JGFOEFKCFHN_OFFSET UNITYSDK_OFFSET(0x1A3E2130)
#define HADFHFMILFF_BHJMOJDBJCF_OABAHAJNPOI_OFFSET UNITYSDK_OFFSET(0x1A3E2140)
#define HADFHFMILFF_BHJMOJDBJCF__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3E2120)

inline static constexpr unsigned int HADFHFMILFF_BHJMOJDBJCF_TypeDefinitionIndex = 62925;

class HADFHFMILFF_BHJMOJDBJCF : public ::System::Object
{
public:
	::System::Action* AJICOLNMHCO; // 0x10
	::System::Action* GGLIFLCPICC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HADFHFMILFF_BHJMOJDBJCF__CTOR_OFFSET))(this);
	}

	::System::Void JGFOEFKCFHN(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HADFHFMILFF_BHJMOJDBJCF_JGFOEFKCFHN_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void OABAHAJNPOI(::CAJPOMFEFDH* MCEDDBJIHHF)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HADFHFMILFF_BHJMOJDBJCF_OABAHAJNPOI_OFFSET))(this, MCEDDBJIHHF);
	}
};
