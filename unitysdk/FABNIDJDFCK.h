#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define FABNIDJDFCK_FCKEJIKFMFH_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define FABNIDJDFCK_JDHCFLHBOOP_OFFSET UNITYSDK_OFFSET(0x38C830)
#define FABNIDJDFCK_KKGDEPNAPHJ_OFFSET UNITYSDK_OFFSET(0x880120)
#define FABNIDJDFCK_OAJNKJACLCL_OFFSET UNITYSDK_OFFSET(0x38C9A0)

inline static constexpr unsigned int FABNIDJDFCK_TypeDefinitionIndex = 79890;

struct alignas(4) FABNIDJDFCK
{
	::System::Int32 _KGHANMCMCNA_k__BackingField; // 0x10

	::System::Int32 FCKEJIKFMFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FABNIDJDFCK_FCKEJIKFMFH_OFFSET))(this);
	}

	::System::Int32 KKGDEPNAPHJ(::System::Single LHPBAGCFALE, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FABNIDJDFCK_KKGDEPNAPHJ_OFFSET))(this, LHPBAGCFALE, JIFKLPMPILA);
	}

	::System::Void JDHCFLHBOOP(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FABNIDJDFCK_JDHCFLHBOOP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 OAJNKJACLCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FABNIDJDFCK_OAJNKJACLCL_OFFSET))(this);
	}
};
