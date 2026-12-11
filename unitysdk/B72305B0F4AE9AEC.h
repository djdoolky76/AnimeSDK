#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogStringEffectCfg.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define B72305B0F4AE9AEC_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0x86254F0)
#define B72305B0F4AE9AEC_E74F396BC8344BF1_OFFSET UNITYSDK_OFFSET(0x86253F0)
#define B72305B0F4AE9AEC_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0x86254D0)
#define B72305B0F4AE9AEC__CTOR_OFFSET UNITYSDK_OFFSET(0x86254E0)

inline static constexpr unsigned int B72305B0F4AE9AEC_TypeDefinitionIndex = 204;

class B72305B0F4AE9AEC : public ::miHoYo::HYG::Performance::DialogStringEffectCfg
{
public:
	::System::UInt32 A5E340CAEFD95DA3; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B72305B0F4AE9AEC__CTOR_OFFSET))(this);
	}

	::System::String* E74F396BC8344BF1(::A8C80C189EAF5726 EFF8DE3240CAF48C)
	{
		return ((::System::String*(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + B72305B0F4AE9AEC_E74F396BC8344BF1_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + B72305B0F4AE9AEC_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + B72305B0F4AE9AEC_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
