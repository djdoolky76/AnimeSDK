#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PRELOADTOOLITEMINVOKEENTRY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D4F790)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D4F7D0)
#define PROTO_PRELOADTOOLITEMINVOKEENTRY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6D4F7E0)

namespace Proto
{
	inline static constexpr unsigned int PreLoadToolItemInvokeEntry___c_TypeDefinitionIndex = 34496;

	class PreLoadToolItemInvokeEntry___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PreLoadToolItemInvokeEntry___c_TypeDefinitionIndex)->GetStaticField(0x1A900, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRELOADTOOLITEMINVOKEENTRY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
