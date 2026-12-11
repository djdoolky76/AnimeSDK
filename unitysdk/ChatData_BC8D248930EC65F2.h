#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class AuthkeyRsp; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define CHATDATA_BC8D248930EC65F2_E7210DAA5331F2C1_OFFSET UNITYSDK_OFFSET(0xA188720)
#define CHATDATA_BC8D248930EC65F2__CTOR_OFFSET UNITYSDK_OFFSET(0xA17EFC0)

inline static constexpr unsigned int ChatData_BC8D248930EC65F2_TypeDefinitionIndex = 24016;

class ChatData_BC8D248930EC65F2 : public ::System::Object
{
public:
	::System::Action_3<::System::Boolean, ::System::String*, ::System::UInt32>* EF174816267C8F35; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_BC8D248930EC65F2__CTOR_OFFSET))(this);
	}

	::System::Void E7210DAA5331F2C1(::Proto::AuthkeyRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AuthkeyRsp*))((::PBYTE)hIl2Cpp + CHATDATA_BC8D248930EC65F2_E7210DAA5331F2C1_OFFSET))(this, B211F7802949BF11);
	}
};
