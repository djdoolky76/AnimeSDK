#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E4B634274BF8B854;
namespace Proto { class GetXhsPostDetailRsp; }
namespace System { template <typename T> class Action_1; }

#define E4B634274BF8B854_FD3BC2EC401DB2AA_B79C5467A8D4B555_OFFSET UNITYSDK_OFFSET(0xC7CECF0)
#define E4B634274BF8B854_FD3BC2EC401DB2AA__CTOR_OFFSET UNITYSDK_OFFSET(0xC7CECE0)

inline static constexpr unsigned int E4B634274BF8B854_FD3BC2EC401DB2AA_TypeDefinitionIndex = 14293;

class E4B634274BF8B854_FD3BC2EC401DB2AA : public ::System::Object
{
public:
	::System::Action_1<::System::Object*>* B3D271288425E9AB; // 0x10
	::E4B634274BF8B854* BC616BB28EA26010; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4B634274BF8B854_FD3BC2EC401DB2AA__CTOR_OFFSET))(this);
	}

	::System::Void B79C5467A8D4B555(::Proto::GetXhsPostDetailRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::GetXhsPostDetailRsp*))((::PBYTE)hIl2Cpp + E4B634274BF8B854_FD3BC2EC401DB2AA_B79C5467A8D4B555_OFFSET))(this, B211F7802949BF11);
	}
};
