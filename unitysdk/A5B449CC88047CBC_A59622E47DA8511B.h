#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A5B449CC88047CBC;
namespace Proto { class SyncFlowCurNodeRsp; }

#define A5B449CC88047CBC_A59622E47DA8511B_EA702D3039819B39_OFFSET UNITYSDK_OFFSET(0xCCACEB0)
#define A5B449CC88047CBC_A59622E47DA8511B__CTOR_OFFSET UNITYSDK_OFFSET(0xCCAC730)

inline static constexpr unsigned int A5B449CC88047CBC_A59622E47DA8511B_TypeDefinitionIndex = 15928;

class A5B449CC88047CBC_A59622E47DA8511B : public ::System::Object
{
public:
	::A5B449CC88047CBC* BC616BB28EA26010; // 0x10
	::System::UInt32 E15AC0B2FFA81920; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5B449CC88047CBC_A59622E47DA8511B__CTOR_OFFSET))(this);
	}

	::System::Void EA702D3039819B39(::Proto::SyncFlowCurNodeRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SyncFlowCurNodeRsp*))((::PBYTE)hIl2Cpp + A5B449CC88047CBC_A59622E47DA8511B_EA702D3039819B39_OFFSET))(this, B211F7802949BF11);
	}
};
