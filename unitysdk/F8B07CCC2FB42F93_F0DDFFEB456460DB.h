#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class F8B07CCC2FB42F93;
namespace Proto { class SetCropMarketProfitHiddenRsp; }
namespace System { template <typename T> class Action_1; }

#define F8B07CCC2FB42F93_F0DDFFEB456460DB_BAA456510D7E6F65_OFFSET UNITYSDK_OFFSET(0x87095D0)
#define F8B07CCC2FB42F93_F0DDFFEB456460DB__CTOR_OFFSET UNITYSDK_OFFSET(0x8707AE0)

inline static constexpr unsigned int F8B07CCC2FB42F93_F0DDFFEB456460DB_TypeDefinitionIndex = 19092;

class F8B07CCC2FB42F93_F0DDFFEB456460DB : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10
	::F8B07CCC2FB42F93* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8B07CCC2FB42F93_F0DDFFEB456460DB__CTOR_OFFSET))(this);
	}

	::System::Void BAA456510D7E6F65(::Proto::SetCropMarketProfitHiddenRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SetCropMarketProfitHiddenRsp*))((::PBYTE)hIl2Cpp + F8B07CCC2FB42F93_F0DDFFEB456460DB_BAA456510D7E6F65_OFFSET))(this, B211F7802949BF11);
	}
};
