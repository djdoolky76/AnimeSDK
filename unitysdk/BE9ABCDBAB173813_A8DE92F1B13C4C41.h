#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class PackGiftBoxRsp; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define BE9ABCDBAB173813_A8DE92F1B13C4C41_E831DCBF4D2D59D2_OFFSET UNITYSDK_OFFSET(0xBD3FED0)
#define BE9ABCDBAB173813_A8DE92F1B13C4C41__CTOR_OFFSET UNITYSDK_OFFSET(0xBD3EA00)

inline static constexpr unsigned int BE9ABCDBAB173813_A8DE92F1B13C4C41_TypeDefinitionIndex = 10597;

class BE9ABCDBAB173813_A8DE92F1B13C4C41 : public ::System::Object
{
public:
	::System::Action_2<::System::Object*, ::System::Object*>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BE9ABCDBAB173813_A8DE92F1B13C4C41__CTOR_OFFSET))(this);
	}

	::System::Void E831DCBF4D2D59D2(::Proto::PackGiftBoxRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PackGiftBoxRsp*))((::PBYTE)hIl2Cpp + BE9ABCDBAB173813_A8DE92F1B13C4C41_E831DCBF4D2D59D2_OFFSET))(this, B211F7802949BF11);
	}
};
