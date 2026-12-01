#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFKKAIGIHLP.h"
#include "unitysdk/MoleMole/InputActionEvent.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define NALMPNCNCAN_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x81C600)
#define NALMPNCNCAN_BHIMCNNFCME_OFFSET UNITYSDK_OFFSET(0x387030)
#define NALMPNCNCAN_CAGHJKBBFLJ_OFFSET UNITYSDK_OFFSET(0x5E9AF0)
#define NALMPNCNCAN_DNLEAICPKMK_OFFSET UNITYSDK_OFFSET(0x81C5B0)
#define NALMPNCNCAN_DOHKCEMJPCN_OFFSET UNITYSDK_OFFSET(0x81C5E0)
#define NALMPNCNCAN_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x3F62D0)
#define NALMPNCNCAN_HDLLNPJPPHG_OFFSET UNITYSDK_OFFSET(0x81C5F0)
#define NALMPNCNCAN_HMLJOPOFPJN_OFFSET UNITYSDK_OFFSET(0x81C5D0)
#define NALMPNCNCAN_HMNGIHNLJNK_OFFSET UNITYSDK_OFFSET(0x41AE00)
#define NALMPNCNCAN_IBPBJEEILKF_OFFSET UNITYSDK_OFFSET(0x4CC2D0)
#define NALMPNCNCAN_JNKPDPELLPC_OFFSET UNITYSDK_OFFSET(0x81C5C0)
#define NALMPNCNCAN_KMEFHKFADIN_OFFSET UNITYSDK_OFFSET(0x602780)
#define NALMPNCNCAN_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x7EA1C0)
#define NALMPNCNCAN_NGEFGHCLBIJ_OFFSET UNITYSDK_OFFSET(0x788E80)
#define NALMPNCNCAN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81C5A0)
#define NALMPNCNCAN__CTOR_OFFSET UNITYSDK_OFFSET(0x81C570)

inline static constexpr unsigned int NALMPNCNCAN_TypeDefinitionIndex = 48149;

struct alignas(4) NALMPNCNCAN
{
	::MoleMole::InputActionEvent JFBKBMJDDGL; // 0x10
	::System::Boolean _FACNOEBHLJH_k__BackingField; // 0x1C
	::System::Boolean _IHBDHALHAHO_k__BackingField; // 0x1D
	::System::Boolean _BFIAOBPDHMK_k__BackingField; // 0x1E
	::System::Byte _padding0[0x1];
	::System::Int32 _PJONFFLILMI_k__BackingField; // 0x20
	::System::Single _BKKDLDENPJI_k__BackingField; // 0x24
	::IFKKAIGIHLP _KFFEBDGOLCD_k__BackingField; // 0x28

	::System::Void _ctor(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + NALMPNCNCAN__CTOR_OFFSET))(this, APKNHGCKHGJ);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NALMPNCNCAN_TOSTRING_OFFSET))(this);
	}

	::System::Void KMEFHKFADIN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NALMPNCNCAN_KMEFHKFADIN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DNLEAICPKMK(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NALMPNCNCAN_DNLEAICPKMK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single LKPKJCJHEIL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NALMPNCNCAN_LKPKJCJHEIL_OFFSET))(this);
	}

	::System::Boolean HMNGIHNLJNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NALMPNCNCAN_HMNGIHNLJNK_OFFSET))(this);
	}

	::System::Void CAGHJKBBFLJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NALMPNCNCAN_CAGHJKBBFLJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NGEFGHCLBIJ(::IFKKAIGIHLP HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IFKKAIGIHLP))((::PBYTE)hIl2Cpp + NALMPNCNCAN_NGEFGHCLBIJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 BHIMCNNFCME()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NALMPNCNCAN_BHIMCNNFCME_OFFSET))(this);
	}

	::System::Boolean JNKPDPELLPC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NALMPNCNCAN_JNKPDPELLPC_OFFSET))(this);
	}

	::System::Void HMLJOPOFPJN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NALMPNCNCAN_HMLJOPOFPJN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DOHKCEMJPCN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NALMPNCNCAN_DOHKCEMJPCN_OFFSET))(this, HNKPIJBBEMN);
	}

	::IFKKAIGIHLP IBPBJEEILKF()
	{
		return ((::IFKKAIGIHLP(*)(::PVOID))((::PBYTE)hIl2Cpp + NALMPNCNCAN_IBPBJEEILKF_OFFSET))(this);
	}

	::System::Boolean HDLLNPJPPHG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NALMPNCNCAN_HDLLNPJPPHG_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NALMPNCNCAN_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NALMPNCNCAN_GCBPCEEKCKB_OFFSET))(this);
	}
};
