#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DEBUGNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB1E1870)
#define PROTO_DEBUGNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB1E18B0)
#define PROTO_DEBUGNOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0xB1E18C0)

namespace Proto
{
	inline static constexpr unsigned int DebugNotify___c_TypeDefinitionIndex = 6636;

	class DebugNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DebugNotify___c_TypeDefinitionIndex)->GetStaticField(0xBC58, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DEBUGNOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
