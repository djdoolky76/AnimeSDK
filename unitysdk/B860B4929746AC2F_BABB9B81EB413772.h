#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CurioShopGoodsData; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define B860B4929746AC2F_BABB9B81EB413772_A2BB08A8316A710C_OFFSET UNITYSDK_OFFSET(0xD4C3450)
#define B860B4929746AC2F_BABB9B81EB413772__CTOR_OFFSET UNITYSDK_OFFSET(0xD4C15D0)

inline static constexpr unsigned int B860B4929746AC2F_BABB9B81EB413772_TypeDefinitionIndex = 18746;

class B860B4929746AC2F_BABB9B81EB413772 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B860B4929746AC2F_BABB9B81EB413772__CTOR_OFFSET))(this);
	}

	::System::Void A2BB08A8316A710C(::System::Boolean B43ACA30C7AD4716, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::CurioShopGoodsData*>* FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::CurioShopGoodsData*>*))((::PBYTE)hIl2Cpp + B860B4929746AC2F_BABB9B81EB413772_A2BB08A8316A710C_OFFSET))(this, B43ACA30C7AD4716, FFBE49A82BA1ACC4);
	}
};
