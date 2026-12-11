#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6671200)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6671240)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6671250)

namespace Proto
{
	inline static constexpr unsigned int NpcChatData_Types_PictureContent___c_TypeDefinitionIndex = 30912;

	class NpcChatData_Types_PictureContent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcChatData_Types_PictureContent___c_TypeDefinitionIndex)->GetStaticField(0x16148, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
