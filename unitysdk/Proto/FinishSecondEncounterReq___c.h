#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FINISHSECONDENCOUNTERREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x69C4260)
#define PROTO_FINISHSECONDENCOUNTERREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x69C42A0)
#define PROTO_FINISHSECONDENCOUNTERREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x69C42B0)

namespace Proto
{
	inline static constexpr unsigned int FinishSecondEncounterReq___c_TypeDefinitionIndex = 32635;

	class FinishSecondEncounterReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FinishSecondEncounterReq___c_TypeDefinitionIndex)->GetStaticField(0x187B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHSECONDENCOUNTERREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
