#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B860B4929746AC2F;
namespace Proto { class CurioShopBuyRsp; }
namespace Proto { class CurioShopGoodsData; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define B860B4929746AC2F_A577B1006001B22D_F3B76BF6F67BC8BA_OFFSET UNITYSDK_OFFSET(0xD4C3470)
#define B860B4929746AC2F_A577B1006001B22D__CTOR_OFFSET UNITYSDK_OFFSET(0xD4C0620)

inline static constexpr unsigned int B860B4929746AC2F_A577B1006001B22D_TypeDefinitionIndex = 18747;

class B860B4929746AC2F_A577B1006001B22D : public ::System::Object
{
public:
	::B860B4929746AC2F* BC616BB28EA26010; // 0x10
	::System::Action_2<::System::Int32, ::Proto::CurioShopGoodsData*>* B3D271288425E9AB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_A577B1006001B22D__CTOR_OFFSET))(this);
	}

	::System::Void F3B76BF6F67BC8BA(::Proto::CurioShopBuyRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CurioShopBuyRsp*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_A577B1006001B22D_F3B76BF6F67BC8BA_OFFSET))(this, B211F7802949BF11);
	}
};
