#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SyncWorldIncidentRsp; }
namespace System { template <typename T> class Action_1; }

#define A0B973D0ACCD8460_A86A02B858AEFBC6_BAF24CDBBC7E14D6_OFFSET UNITYSDK_OFFSET(0xBE8C410)
#define A0B973D0ACCD8460_A86A02B858AEFBC6__CTOR_OFFSET UNITYSDK_OFFSET(0xBE86810)

inline static constexpr unsigned int A0B973D0ACCD8460_A86A02B858AEFBC6_TypeDefinitionIndex = 10989;

class A0B973D0ACCD8460_A86A02B858AEFBC6 : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_A86A02B858AEFBC6__CTOR_OFFSET))(this);
	}

	::System::Void BAF24CDBBC7E14D6(::Proto::SyncWorldIncidentRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SyncWorldIncidentRsp*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_A86A02B858AEFBC6_BAF24CDBBC7E14D6_OFFSET))(this, B211F7802949BF11);
	}
};
