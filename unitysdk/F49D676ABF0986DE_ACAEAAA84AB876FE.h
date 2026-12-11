#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CoffeeRpOrderRsp; }
namespace System { template <typename T> class Action_1; }

#define F49D676ABF0986DE_ACAEAAA84AB876FE_B2798F129C1C787F_OFFSET UNITYSDK_OFFSET(0xCF24AB0)
#define F49D676ABF0986DE_ACAEAAA84AB876FE_E72D0C1B4EA2F949_OFFSET UNITYSDK_OFFSET(0xCF24AD0)
#define F49D676ABF0986DE_ACAEAAA84AB876FE__CTOR_OFFSET UNITYSDK_OFFSET(0xCF24280)

inline static constexpr unsigned int F49D676ABF0986DE_ACAEAAA84AB876FE_TypeDefinitionIndex = 16811;

class F49D676ABF0986DE_ACAEAAA84AB876FE : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49D676ABF0986DE_ACAEAAA84AB876FE__CTOR_OFFSET))(this);
	}

	::System::Void B2798F129C1C787F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F49D676ABF0986DE_ACAEAAA84AB876FE_B2798F129C1C787F_OFFSET))(this);
	}

	::System::Void E72D0C1B4EA2F949(::Proto::CoffeeRpOrderRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderRsp*))((::PBYTE)hIl2Cpp + F49D676ABF0986DE_ACAEAAA84AB876FE_E72D0C1B4EA2F949_OFFSET))(this, B211F7802949BF11);
	}
};
