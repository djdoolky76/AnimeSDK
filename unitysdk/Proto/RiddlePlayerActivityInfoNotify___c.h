#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8136E60)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8136EA0)
#define PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x8136EB0)

namespace Proto
{
	inline static constexpr unsigned int RiddlePlayerActivityInfoNotify___c_TypeDefinitionIndex = 27790;

	class RiddlePlayerActivityInfoNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RiddlePlayerActivityInfoNotify___c_TypeDefinitionIndex)->GetStaticField(0x20AC0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFONOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
