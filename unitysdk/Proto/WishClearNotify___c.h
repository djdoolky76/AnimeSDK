#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WISHCLEARNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x70AC620)
#define PROTO_WISHCLEARNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x70AC660)
#define PROTO_WISHCLEARNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x70AC670)

namespace Proto
{
	inline static constexpr unsigned int WishClearNotify___c_TypeDefinitionIndex = 35720;

	class WishClearNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WishClearNotify___c_TypeDefinitionIndex)->GetStaticField(0x1C858, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHCLEARNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
