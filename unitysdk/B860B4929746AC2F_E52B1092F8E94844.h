#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B860B4929746AC2F;
namespace Proto { class CurioShopTakeFirstRechargeGiftRsp; }
namespace System { template <typename T> class Action_1; }

#define B860B4929746AC2F_E52B1092F8E94844_B0DA34F62B2CCF3D_OFFSET UNITYSDK_OFFSET(0xD4C33D0)
#define B860B4929746AC2F_E52B1092F8E94844__CTOR_OFFSET UNITYSDK_OFFSET(0xD4C1100)

inline static constexpr unsigned int B860B4929746AC2F_E52B1092F8E94844_TypeDefinitionIndex = 18745;

class B860B4929746AC2F_E52B1092F8E94844 : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10
	::B860B4929746AC2F* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_E52B1092F8E94844__CTOR_OFFSET))(this);
	}

	::System::Void B0DA34F62B2CCF3D(::Proto::CurioShopTakeFirstRechargeGiftRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CurioShopTakeFirstRechargeGiftRsp*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_E52B1092F8E94844_B0DA34F62B2CCF3D_OFFSET))(this, B211F7802949BF11);
	}
};
