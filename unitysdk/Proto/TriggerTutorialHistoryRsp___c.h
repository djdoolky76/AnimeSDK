#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TRIGGERTUTORIALHISTORYRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC91FEC0)
#define PROTO_TRIGGERTUTORIALHISTORYRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC91FF00)
#define PROTO_TRIGGERTUTORIALHISTORYRSP___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0xC91FF10)

namespace Proto
{
	inline static constexpr unsigned int TriggerTutorialHistoryRsp___c_TypeDefinitionIndex = 14890;

	class TriggerTutorialHistoryRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TriggerTutorialHistoryRsp___c_TypeDefinitionIndex)->GetStaticField(0xFBE8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRIGGERTUTORIALHISTORYRSP___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
