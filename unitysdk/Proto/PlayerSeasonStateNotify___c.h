#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERSEASONSTATENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D26590)
#define PROTO_PLAYERSEASONSTATENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D265B0)
#define PROTO_PLAYERSEASONSTATENOTIFY___C___CCTOR_B__74_0_OFFSET UNITYSDK_OFFSET(0x6D265C0)

namespace Proto
{
	inline static constexpr unsigned int PlayerSeasonStateNotify___c_TypeDefinitionIndex = 34402;

	class PlayerSeasonStateNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerSeasonStateNotify___c_TypeDefinitionIndex)->GetStaticField(0x1A8E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__74_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSEASONSTATENOTIFY___C___CCTOR_B__74_0_OFFSET))(this);
		}
	};
}
