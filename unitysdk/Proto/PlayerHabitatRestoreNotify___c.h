#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERHABITATRESTORENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x80D5910)
#define PROTO_PLAYERHABITATRESTORENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x80D5950)
#define PROTO_PLAYERHABITATRESTORENOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x80D5960)

namespace Proto
{
	inline static constexpr unsigned int PlayerHabitatRestoreNotify___c_TypeDefinitionIndex = 40713;

	class PlayerHabitatRestoreNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerHabitatRestoreNotify___c_TypeDefinitionIndex)->GetStaticField(0x208F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATRESTORENOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
