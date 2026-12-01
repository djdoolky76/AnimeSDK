#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define JLFELGNMPMG_AIHKMDEOADP_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define JLFELGNMPMG_LGDFENGCBPH_OFFSET UNITYSDK_OFFSET(0x3F62D0)
#define JLFELGNMPMG__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int JLFELGNMPMG_TypeDefinitionIndex = 99163;

struct alignas(4) JLFELGNMPMG
{
	::System::Int32 _KKKKOOPLHJM_k__BackingField; // 0x10
	::System::Int32 _DCIFLIBHOEM_k__BackingField; // 0x14

	::System::Void _ctor(::System::Int32 PMNBAHHPFGL, ::System::Int32 HDMOBKOHCMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + JLFELGNMPMG__CTOR_OFFSET))(this, PMNBAHHPFGL, HDMOBKOHCMF);
	}

	::System::Int32 LGDFENGCBPH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFELGNMPMG_LGDFENGCBPH_OFFSET))(this);
	}

	::System::Int32 AIHKMDEOADP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLFELGNMPMG_AIHKMDEOADP_OFFSET))(this);
	}
};
