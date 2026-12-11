#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B49EDAC426AF2930;
namespace Proto { class StarExpressGetDataRsp; }

#define B49EDAC426AF2930_A7CE328A01E3DA76_B390060F5BF7E631_OFFSET UNITYSDK_OFFSET(0xC27FE90)
#define B49EDAC426AF2930_A7CE328A01E3DA76__CTOR_OFFSET UNITYSDK_OFFSET(0xC27BCD0)

inline static constexpr unsigned int B49EDAC426AF2930_A7CE328A01E3DA76_TypeDefinitionIndex = 12102;

class B49EDAC426AF2930_A7CE328A01E3DA76 : public ::System::Object
{
public:
	::B49EDAC426AF2930* BC616BB28EA26010; // 0x10
	::System::Boolean E6C3A0EF5F8D0AB7; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B49EDAC426AF2930_A7CE328A01E3DA76__CTOR_OFFSET))(this);
	}

	::System::Void B390060F5BF7E631(::Proto::StarExpressGetDataRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StarExpressGetDataRsp*))((::PBYTE)hIl2Cpp + B49EDAC426AF2930_A7CE328A01E3DA76_B390060F5BF7E631_OFFSET))(this, B211F7802949BF11);
	}
};
