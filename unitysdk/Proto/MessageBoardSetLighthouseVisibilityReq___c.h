#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DEC990)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6DEC9D0)
#define PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6DEC9E0)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardSetLighthouseVisibilityReq___c_TypeDefinitionIndex = 34595;

	class MessageBoardSetLighthouseVisibilityReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardSetLighthouseVisibilityReq___c_TypeDefinitionIndex)->GetStaticField(0x1B208, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETLIGHTHOUSEVISIBILITYREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
