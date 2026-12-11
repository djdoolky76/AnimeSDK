#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E4B634274BF8B854;
namespace Proto { class GetXhsPostDetailRsp; }
namespace System { template <typename T> class Action_1; }

#define E4B634274BF8B854_BEB8E54B2B55690A_BD0329D0FC2A8B7F_OFFSET UNITYSDK_OFFSET(0xC7CEC60)
#define E4B634274BF8B854_BEB8E54B2B55690A__CTOR_OFFSET UNITYSDK_OFFSET(0xC7CEC50)

inline static constexpr unsigned int E4B634274BF8B854_BEB8E54B2B55690A_TypeDefinitionIndex = 14292;

class E4B634274BF8B854_BEB8E54B2B55690A : public ::System::Object
{
public:
	::System::Action_1<::System::UInt64>* B3D271288425E9AB; // 0x10
	::E4B634274BF8B854* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4B634274BF8B854_BEB8E54B2B55690A__CTOR_OFFSET))(this);
	}

	::System::Void BD0329D0FC2A8B7F(::Proto::GetXhsPostDetailRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::GetXhsPostDetailRsp*))((::PBYTE)hIl2Cpp + E4B634274BF8B854_BEB8E54B2B55690A_BD0329D0FC2A8B7F_OFFSET))(this, B211F7802949BF11);
	}
};
