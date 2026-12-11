#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class WorldIncidentStartRsp; }
namespace System { template <typename T> class Action_1; }

#define A0B973D0ACCD8460_BECFBC71D0CF769B_A9A5329EEE41888E_OFFSET UNITYSDK_OFFSET(0xBE8C3D0)
#define A0B973D0ACCD8460_BECFBC71D0CF769B__CTOR_OFFSET UNITYSDK_OFFSET(0xBE823C0)

inline static constexpr unsigned int A0B973D0ACCD8460_BECFBC71D0CF769B_TypeDefinitionIndex = 10988;

class A0B973D0ACCD8460_BECFBC71D0CF769B : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_BECFBC71D0CF769B__CTOR_OFFSET))(this);
	}

	::System::Void A9A5329EEE41888E(::Proto::WorldIncidentStartRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentStartRsp*))((::PBYTE)hIl2Cpp + A0B973D0ACCD8460_BECFBC71D0CF769B_A9A5329EEE41888E_OFFSET))(this, B211F7802949BF11);
	}
};
