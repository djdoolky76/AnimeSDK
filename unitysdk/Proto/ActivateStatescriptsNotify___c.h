#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ACTIVATESTATESCRIPTSNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x81AD890)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x81AD8D0)
#define PROTO_ACTIVATESTATESCRIPTSNOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x81AD8E0)

namespace Proto
{
	inline static constexpr unsigned int ActivateStatescriptsNotify___c_TypeDefinitionIndex = 28081;

	class ActivateStatescriptsNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ActivateStatescriptsNotify___c_TypeDefinitionIndex)->GetStaticField(0x20B78, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVATESTATESCRIPTSNOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
