#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TRIGGERTUTORIALHISTORYREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB44A2D0)
#define PROTO_TRIGGERTUTORIALHISTORYREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB44A310)
#define PROTO_TRIGGERTUTORIALHISTORYREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0xB44A320)

namespace Proto
{
	inline static constexpr unsigned int TriggerTutorialHistoryReq___c_TypeDefinitionIndex = 895;

	class TriggerTutorialHistoryReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TriggerTutorialHistoryReq___c_TypeDefinitionIndex)->GetStaticField(0xC3E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
