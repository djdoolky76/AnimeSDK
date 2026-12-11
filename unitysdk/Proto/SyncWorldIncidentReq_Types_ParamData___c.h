#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_PARAMDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7120840)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_PARAMDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7120880)
#define PROTO_SYNCWORLDINCIDENTREQ_TYPES_PARAMDATA___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7120890)

namespace Proto
{
	inline static constexpr unsigned int SyncWorldIncidentReq_Types_ParamData___c_TypeDefinitionIndex = 35967;

	class SyncWorldIncidentReq_Types_ParamData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SyncWorldIncidentReq_Types_ParamData___c_TypeDefinitionIndex)->GetStaticField(0x1CBF8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_PARAMDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_PARAMDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCWORLDINCIDENTREQ_TYPES_PARAMDATA___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
