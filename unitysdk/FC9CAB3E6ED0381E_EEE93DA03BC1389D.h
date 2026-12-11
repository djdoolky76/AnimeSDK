#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SuspendNpcAffairRsp; }
namespace System { template <typename T> class Action_1; }

#define FC9CAB3E6ED0381E_EEE93DA03BC1389D_A39B6544EF255C3A_OFFSET UNITYSDK_OFFSET(0x88D2030)
#define FC9CAB3E6ED0381E_EEE93DA03BC1389D__CTOR_OFFSET UNITYSDK_OFFSET(0x88D1E20)

inline static constexpr unsigned int FC9CAB3E6ED0381E_EEE93DA03BC1389D_TypeDefinitionIndex = 19594;

class FC9CAB3E6ED0381E_EEE93DA03BC1389D : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* B3D271288425E9AB; // 0x10
	::System::UInt32 F4C0696FAF4E1A07; // 0x18
	::System::Boolean F16B046DC1BBDA5B; // 0x1C
	::System::Byte _padding0[0x3];
	::System::UInt32 B5E838D11F7E6DA5; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC9CAB3E6ED0381E_EEE93DA03BC1389D__CTOR_OFFSET))(this);
	}

	::System::Void A39B6544EF255C3A(::Proto::SuspendNpcAffairRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SuspendNpcAffairRsp*))((::PBYTE)hIl2Cpp + FC9CAB3E6ED0381E_EEE93DA03BC1389D_A39B6544EF255C3A_OFFSET))(this, B211F7802949BF11);
	}
};
