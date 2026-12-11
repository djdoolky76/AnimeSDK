#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F8B07CCC2FB42F93;
namespace Proto { class MarketMessageCancelLikeRsp; }
namespace System { template <typename T> class Action_1; }

#define F8B07CCC2FB42F93_B4B9F18D7CCCD543_EB112CD69BEDBBBA_OFFSET UNITYSDK_OFFSET(0x8709520)
#define F8B07CCC2FB42F93_B4B9F18D7CCCD543__CTOR_OFFSET UNITYSDK_OFFSET(0x8708D10)

inline static constexpr unsigned int F8B07CCC2FB42F93_B4B9F18D7CCCD543_TypeDefinitionIndex = 19091;

class F8B07CCC2FB42F93_B4B9F18D7CCCD543 : public ::System::Object
{
public:
	::F8B07CCC2FB42F93* BC616BB28EA26010; // 0x10
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x18
	::System::UInt32 A7DD83D29C61670A; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8B07CCC2FB42F93_B4B9F18D7CCCD543__CTOR_OFFSET))(this);
	}

	::System::Void EB112CD69BEDBBBA(::Proto::MarketMessageCancelLikeRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::MarketMessageCancelLikeRsp*))((::PBYTE)hIl2Cpp + F8B07CCC2FB42F93_B4B9F18D7CCCD543_EB112CD69BEDBBBA_OFFSET))(this, B211F7802949BF11);
	}
};
