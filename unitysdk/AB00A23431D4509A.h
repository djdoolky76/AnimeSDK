#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogStringEffectCfg.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define AB00A23431D4509A_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xAE28EC0)
#define AB00A23431D4509A_E74F396BC8344BF1_OFFSET UNITYSDK_OFFSET(0xAE28DA0)
#define AB00A23431D4509A_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xAE28D90)
#define AB00A23431D4509A__CTOR_OFFSET UNITYSDK_OFFSET(0xAE28D80)

inline static constexpr unsigned int AB00A23431D4509A_TypeDefinitionIndex = 5357;

class AB00A23431D4509A : public ::miHoYo::HYG::Performance::DialogStringEffectCfg
{
public:
	::System::UInt32 A5E340CAEFD95DA3; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB00A23431D4509A__CTOR_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + AB00A23431D4509A_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::String* E74F396BC8344BF1(::A8C80C189EAF5726 EFF8DE3240CAF48C)
	{
		return ((::System::String*(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + AB00A23431D4509A_E74F396BC8344BF1_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + AB00A23431D4509A_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
