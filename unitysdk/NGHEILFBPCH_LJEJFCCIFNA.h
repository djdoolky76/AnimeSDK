#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define NGHEILFBPCH_LJEJFCCIFNA_NIJNGEINDFM_OFFSET UNITYSDK_OFFSET(0x12A1EAA0)
#define NGHEILFBPCH_LJEJFCCIFNA__CTOR_OFFSET UNITYSDK_OFFSET(0x12A1EA90)

inline static constexpr unsigned int NGHEILFBPCH_LJEJFCCIFNA_TypeDefinitionIndex = 47752;

class NGHEILFBPCH_LJEJFCCIFNA : public ::System::Object
{
public:
	::System::Action* AJICOLNMHCO; // 0x10
	::System::UInt32 NAOOJMBJMCH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_LJEJFCCIFNA__CTOR_OFFSET))(this);
	}

	::System::Void NIJNGEINDFM(::System::Int32 FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NGHEILFBPCH_LJEJFCCIFNA_NIJNGEINDFM_OFFSET))(this, FNBDDGINFIM);
	}
};
