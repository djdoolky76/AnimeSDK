#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DESTROYENTITIESNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E94EB0)
#define PROTO_DESTROYENTITIESNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7E94EF0)
#define PROTO_DESTROYENTITIESNOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7E94F00)

namespace Proto
{
	inline static constexpr unsigned int DestroyEntitiesNotify___c_TypeDefinitionIndex = 27556;

	class DestroyEntitiesNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DestroyEntitiesNotify___c_TypeDefinitionIndex)->GetStaticField(0x1FB98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
