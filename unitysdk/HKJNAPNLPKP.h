#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CAOHOGPMPLA.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define HKJNAPNLPKP_EJHDBPCDDOG_OFFSET UNITYSDK_OFFSET(0x387030)
#define HKJNAPNLPKP_JNDBHNLDMOG_OFFSET UNITYSDK_OFFSET(0x405540)
#define HKJNAPNLPKP_KBEHJHCHEHP_OFFSET UNITYSDK_OFFSET(0x851A70)
#define HKJNAPNLPKP_LDPCFCBHNKP_OFFSET UNITYSDK_OFFSET(0x40CD20)
#define HKJNAPNLPKP_MPPKKAKGBMM_OFFSET UNITYSDK_OFFSET(0x7BC490)
#define HKJNAPNLPKP_PMDDIBJDLGJ_OFFSET UNITYSDK_OFFSET(0x5E9AF0)

inline static constexpr unsigned int HKJNAPNLPKP_TypeDefinitionIndex = 84837;

struct alignas(8) HKJNAPNLPKP
{
	::CAOHOGPMPLA KHLGBBCGAAP; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 MAOCLAGPLOC; // 0x18
	::System::Int32 _HHCIFEHMFMF_k__BackingField; // 0x20
	::Foundation::ViewObject::GroupMemberIdentifier _PKDLKOOJONJ_k__BackingField; // 0x24
	::System::Byte _padding1[0x4];
	::System::String* _DHAMLINALJM_k__BackingField; // 0x30

	::System::String* JNDBHNLDMOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJNAPNLPKP_JNDBHNLDMOG_OFFSET))(this);
	}

	::System::Void KBEHJHCHEHP(::Foundation::ViewObject::GroupMemberIdentifier HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier))((::PBYTE)hIl2Cpp + HKJNAPNLPKP_KBEHJHCHEHP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MPPKKAKGBMM(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HKJNAPNLPKP_MPPKKAKGBMM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 EJHDBPCDDOG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJNAPNLPKP_EJHDBPCDDOG_OFFSET))(this);
	}

	::Foundation::ViewObject::GroupMemberIdentifier LDPCFCBHNKP()
	{
		return ((::Foundation::ViewObject::GroupMemberIdentifier(*)(::PVOID))((::PBYTE)hIl2Cpp + HKJNAPNLPKP_LDPCFCBHNKP_OFFSET))(this);
	}

	::System::Void PMDDIBJDLGJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HKJNAPNLPKP_PMDDIBJDLGJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
