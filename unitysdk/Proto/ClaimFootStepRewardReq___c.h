#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CLAIMFOOTSTEPREWARDREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x804A060)
#define PROTO_CLAIMFOOTSTEPREWARDREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x804A0A0)
#define PROTO_CLAIMFOOTSTEPREWARDREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x804A0B0)

namespace Proto
{
	inline static constexpr unsigned int ClaimFootStepRewardReq___c_TypeDefinitionIndex = 40471;

	class ClaimFootStepRewardReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ClaimFootStepRewardReq___c_TypeDefinitionIndex)->GetStaticField(0x205E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLAIMFOOTSTEPREWARDREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
