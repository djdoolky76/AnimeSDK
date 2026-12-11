#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E4B634274BF8B854;
namespace Proto { class GetXhsUserProfileRsp; }

#define E4B634274BF8B854_FE1FE4D1E0B9D911_BCC2D129CE463633_OFFSET UNITYSDK_OFFSET(0xC7CEC20)
#define E4B634274BF8B854_FE1FE4D1E0B9D911__CTOR_OFFSET UNITYSDK_OFFSET(0xC7CEC10)

inline static constexpr unsigned int E4B634274BF8B854_FE1FE4D1E0B9D911_TypeDefinitionIndex = 14291;

class E4B634274BF8B854_FE1FE4D1E0B9D911 : public ::System::Object
{
public:
	::E4B634274BF8B854* BC616BB28EA26010; // 0x10
	::System::UInt32 E37328B6C29A26B7; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4B634274BF8B854_FE1FE4D1E0B9D911__CTOR_OFFSET))(this);
	}

	::System::Void BCC2D129CE463633(::Proto::GetXhsUserProfileRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::GetXhsUserProfileRsp*))((::PBYTE)hIl2Cpp + E4B634274BF8B854_FE1FE4D1E0B9D911_BCC2D129CE463633_OFFSET))(this, B211F7802949BF11);
	}
};
