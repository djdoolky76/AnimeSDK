#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class AuthkeyRsp; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define A78D9A50956CD707_E4DEAF4CC81CF9CF_E9F21E0CD697D8D0_OFFSET UNITYSDK_OFFSET(0xA8AC050)
#define A78D9A50956CD707_E4DEAF4CC81CF9CF__CTOR_OFFSET UNITYSDK_OFFSET(0xA8A9BC0)

inline static constexpr unsigned int A78D9A50956CD707_E4DEAF4CC81CF9CF_TypeDefinitionIndex = 3420;

class A78D9A50956CD707_E4DEAF4CC81CF9CF : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A78D9A50956CD707_E4DEAF4CC81CF9CF__CTOR_OFFSET))(this);
	}

	::System::Void E9F21E0CD697D8D0(::Proto::AuthkeyRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AuthkeyRsp*))((::PBYTE)hIl2Cpp + A78D9A50956CD707_E4DEAF4CC81CF9CF_E9F21E0CD697D8D0_OFFSET))(this, B211F7802949BF11);
	}
};
