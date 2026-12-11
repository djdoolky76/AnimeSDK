#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MESSAGEBOARDITEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7192040)
#define PROTO_MESSAGEBOARDITEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7192060)
#define PROTO_MESSAGEBOARDITEM___C___CCTOR_B__65_0_OFFSET UNITYSDK_OFFSET(0x7192070)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardItem___c_TypeDefinitionIndex = 36254;

	class MessageBoardItem___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardItem___c_TypeDefinitionIndex)->GetStaticField(0x1CFA0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__65_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDITEM___C___CCTOR_B__65_0_OFFSET))(this);
		}
	};
}
