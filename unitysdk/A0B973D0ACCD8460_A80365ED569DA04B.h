#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SyncWorldIncidentRsp; }
namespace System { template <typename T> class Action_1; }

#define A0B973D0ACCD8460_A80365ED569DA04B_A891FBC101BD3430_OFFSET UNITYSDK_OFFSET(0xBE8C450)
#define A0B973D0ACCD8460_A80365ED569DA04B__CTOR_OFFSET UNITYSDK_OFFSET(0xBE8C0C0)

inline static constexpr unsigned int A0B973D0ACCD8460_A80365ED569DA04B_TypeDefinitionIndex = 10990;

class A0B973D0ACCD8460_A80365ED569DA04B : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_A80365ED569DA04B__CTOR_OFFSET))(this);
	}

	::System::Void A891FBC101BD3430(::Proto::SyncWorldIncidentRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldIncidentRsp*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_A80365ED569DA04B_A891FBC101BD3430_OFFSET))(this, B211F7802949BF11);
	}
};
