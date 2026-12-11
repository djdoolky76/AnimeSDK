#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SDKREDDOTNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x669D690)
#define PROTO_SDKREDDOTNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x669D6D0)
#define PROTO_SDKREDDOTNOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x669D6E0)

namespace Proto
{
	inline static constexpr unsigned int SdkRedDotNotify___c_TypeDefinitionIndex = 30969;

	class SdkRedDotNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SdkRedDotNotify___c_TypeDefinitionIndex)->GetStaticField(0x16288, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SDKREDDOTNOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
