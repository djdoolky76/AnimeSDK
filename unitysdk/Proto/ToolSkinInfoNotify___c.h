#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TOOLSKININFONOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x650AE80)
#define PROTO_TOOLSKININFONOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x650AEA0)
#define PROTO_TOOLSKININFONOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x650AEB0)

namespace Proto
{
	inline static constexpr unsigned int ToolSkinInfoNotify___c_TypeDefinitionIndex = 30024;

	class ToolSkinInfoNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ToolSkinInfoNotify___c_TypeDefinitionIndex)->GetStaticField(0x15188, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
