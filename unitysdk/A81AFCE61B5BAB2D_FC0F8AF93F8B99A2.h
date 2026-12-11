#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ApplyClientAuthorityRsp; }
namespace System { template <typename T> class Action_1; }

#define A81AFCE61B5BAB2D_FC0F8AF93F8B99A2_E87E271AB03BF84A_OFFSET UNITYSDK_OFFSET(0xB03BD20)
#define A81AFCE61B5BAB2D_FC0F8AF93F8B99A2_FC81BE9F81EA7B41_OFFSET UNITYSDK_OFFSET(0xB03BD60)
#define A81AFCE61B5BAB2D_FC0F8AF93F8B99A2__CTOR_OFFSET UNITYSDK_OFFSET(0xB03B860)

inline static constexpr unsigned int A81AFCE61B5BAB2D_FC0F8AF93F8B99A2_TypeDefinitionIndex = 5977;

class A81AFCE61B5BAB2D_FC0F8AF93F8B99A2 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* BD711B2BF10C634C; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_FC0F8AF93F8B99A2__CTOR_OFFSET))(this);
	}

	::System::Void E87E271AB03BF84A(::Proto::ApplyClientAuthorityRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ApplyClientAuthorityRsp*))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_FC0F8AF93F8B99A2_E87E271AB03BF84A_OFFSET))(this, B211F7802949BF11);
	}

	::System::Void FC81BE9F81EA7B41()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A81AFCE61B5BAB2D_FC0F8AF93F8B99A2_FC81BE9F81EA7B41_OFFSET))(this);
	}
};
