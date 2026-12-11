#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EE2060)
#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7EE2080)
#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7EE2090)

namespace Proto
{
	inline static constexpr unsigned int AllStarMessagePublishedNotify___c_TypeDefinitionIndex = 39612;

	class AllStarMessagePublishedNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AllStarMessagePublishedNotify___c_TypeDefinitionIndex)->GetStaticField(0x1FDC0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
