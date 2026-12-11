#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_VIRTUALITEMCHANGENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x81799B0)
#define PROTO_VIRTUALITEMCHANGENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x81799F0)
#define PROTO_VIRTUALITEMCHANGENOTIFY___C___CCTOR_B__46_0_OFFSET UNITYSDK_OFFSET(0x8179A00)

namespace Proto
{
	inline static constexpr unsigned int VirtualItemChangeNotify___c_TypeDefinitionIndex = 27961;

	class VirtualItemChangeNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(VirtualItemChangeNotify___c_TypeDefinitionIndex)->GetStaticField(0x20D50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__46_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIRTUALITEMCHANGENOTIFY___C___CCTOR_B__46_0_OFFSET))(this);
		}
	};
}
