#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define PKPBBDALPCF_BHMIAONOKFC_EKEIHDFEFEL_OFFSET UNITYSDK_OFFSET(0x14C9E3A0)
#define PKPBBDALPCF_BHMIAONOKFC__CTOR_OFFSET UNITYSDK_OFFSET(0x14C9E390)

inline static constexpr unsigned int PKPBBDALPCF_BHMIAONOKFC_TypeDefinitionIndex = 52559;

class PKPBBDALPCF_BHMIAONOKFC : public ::System::Object
{
public:
	::System::Action* CMIPCCGPMBF; // 0x10
	::System::Int32 CPHJOACCOKO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPBBDALPCF_BHMIAONOKFC__CTOR_OFFSET))(this);
	}

	::System::Void EKEIHDFEFEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKPBBDALPCF_BHMIAONOKFC_EKEIHDFEFEL_OFFSET))(this);
	}
};
