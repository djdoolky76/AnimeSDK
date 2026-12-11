#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogStringEffectCfg.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define EF4554ABF5CC6580_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0x86E9E60)
#define EF4554ABF5CC6580_E74F396BC8344BF1_OFFSET UNITYSDK_OFFSET(0x86E9D60)
#define EF4554ABF5CC6580_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0x86E9F30)
#define EF4554ABF5CC6580__CTOR_OFFSET UNITYSDK_OFFSET(0x86E9F20)

inline static constexpr unsigned int EF4554ABF5CC6580_TypeDefinitionIndex = 19061;

class EF4554ABF5CC6580 : public ::miHoYo::HYG::Performance::DialogStringEffectCfg
{
public:
	::System::UInt32 A5E340CAEFD95DA3; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF4554ABF5CC6580__CTOR_OFFSET))(this);
	}

	::System::String* E74F396BC8344BF1(::A8C80C189EAF5726 EFF8DE3240CAF48C)
	{
		return ((::System::String*(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + EF4554ABF5CC6580_E74F396BC8344BF1_OFFSET))(this, EFF8DE3240CAF48C);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + EF4554ABF5CC6580_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + EF4554ABF5CC6580_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}
};
