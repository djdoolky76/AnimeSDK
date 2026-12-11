#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SELFSTARMESSAGEPUBLISHREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8177C90)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8177CD0)
#define PROTO_SELFSTARMESSAGEPUBLISHREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x8177CE0)

namespace Proto
{
	inline static constexpr unsigned int SelfStarMessagePublishReq___c_TypeDefinitionIndex = 27957;

	class SelfStarMessagePublishReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SelfStarMessagePublishReq___c_TypeDefinitionIndex)->GetStaticField(0x20CE0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEPUBLISHREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
