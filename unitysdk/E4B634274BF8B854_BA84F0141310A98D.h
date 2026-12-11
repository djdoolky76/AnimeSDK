#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E4B634274BF8B854;
namespace Proto { class FollowXhsUserRsp; }

#define E4B634274BF8B854_BA84F0141310A98D_ADB92F10D3BE0BF2_OFFSET UNITYSDK_OFFSET(0xC7CEBE0)
#define E4B634274BF8B854_BA84F0141310A98D__CTOR_OFFSET UNITYSDK_OFFSET(0xC7CEBD0)

inline static constexpr unsigned int E4B634274BF8B854_BA84F0141310A98D_TypeDefinitionIndex = 14290;

class E4B634274BF8B854_BA84F0141310A98D : public ::System::Object
{
public:
	::E4B634274BF8B854* BC616BB28EA26010; // 0x10
	::System::UInt32 FFE006310E0681EA; // 0x18
	::System::Boolean B4D2A179EF85B51C; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4B634274BF8B854_BA84F0141310A98D__CTOR_OFFSET))(this);
	}

	::System::Void ADB92F10D3BE0BF2(::Proto::FollowXhsUserRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::FollowXhsUserRsp*))((::PBYTE)hIl2Cpp + E4B634274BF8B854_BA84F0141310A98D_ADB92F10D3BE0BF2_OFFSET))(this, B211F7802949BF11);
	}
};
