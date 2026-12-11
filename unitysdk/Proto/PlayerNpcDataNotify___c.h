#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERNPCDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C4AFA0)
#define PROTO_PLAYERNPCDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C4AFC0)
#define PROTO_PLAYERNPCDATANOTIFY___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x6C4AFD0)

namespace Proto
{
	inline static constexpr unsigned int PlayerNpcDataNotify___c_TypeDefinitionIndex = 33879;

	class PlayerNpcDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerNpcDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x19E50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCDATANOTIFY___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}
