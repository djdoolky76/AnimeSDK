#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x711E270)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x711E2B0)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x711E2C0)

namespace Proto
{
	inline static constexpr unsigned int SyncWorldIncidentReq_Types_AddNpcData___c_TypeDefinitionIndex = 35961;

	class SyncWorldIncidentReq_Types_AddNpcData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SyncWorldIncidentReq_Types_AddNpcData___c_TypeDefinitionIndex)->GetStaticField(0x1CBE0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_ADDNPCDATA___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
