#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6672640)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6672680)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x6672690)

namespace Proto
{
	inline static constexpr unsigned int NpcChatData_Types_BubbleContent___c_TypeDefinitionIndex = 30914;

	class NpcChatData_Types_BubbleContent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcChatData_Types_BubbleContent___c_TypeDefinitionIndex)->GetStaticField(0x16140, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
