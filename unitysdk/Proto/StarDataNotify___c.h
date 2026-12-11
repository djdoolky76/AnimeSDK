#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STARDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6517E70)
#define PROTO_STARDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6517EB0)
#define PROTO_STARDATANOTIFY___C___CCTOR_B__54_0_OFFSET UNITYSDK_OFFSET(0x6517EC0)

namespace Proto
{
	inline static constexpr unsigned int StarDataNotify___c_TypeDefinitionIndex = 30062;

	class StarDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StarDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x15158, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__54_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARDATANOTIFY___C___CCTOR_B__54_0_OFFSET))(this);
		}
	};
}
