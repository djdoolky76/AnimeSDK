#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A178B66DF40F7020;
namespace Proto { class NpcHangoutGameStartRsp; }
namespace System { template <typename T> class Action_1; }

#define A178B66DF40F7020_FA2007806A6211F7_A978D952786BB52D_OFFSET UNITYSDK_OFFSET(0x893DAA0)
#define A178B66DF40F7020_FA2007806A6211F7__CTOR_OFFSET UNITYSDK_OFFSET(0x893CF60)

inline static constexpr unsigned int A178B66DF40F7020_FA2007806A6211F7_TypeDefinitionIndex = 19790;

class A178B66DF40F7020_FA2007806A6211F7 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10
	::A178B66DF40F7020* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A178B66DF40F7020_FA2007806A6211F7__CTOR_OFFSET))(this);
	}

	::System::Void A978D952786BB52D(::Proto::NpcHangoutGameStartRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameStartRsp*))((::PBYTE)hIl2Cpp + A178B66DF40F7020_FA2007806A6211F7_A978D952786BB52D_OFFSET))(this, B211F7802949BF11);
	}
};
