#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PASSERBYFILLSIGNALRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F51B00)
#define PROTO_PASSERBYFILLSIGNALRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F51B40)
#define PROTO_PASSERBYFILLSIGNALRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7F51B50)

namespace Proto
{
	inline static constexpr unsigned int PasserByFillSignalRsp___c_TypeDefinitionIndex = 39889;

	class PasserByFillSignalRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PasserByFillSignalRsp___c_TypeDefinitionIndex)->GetStaticField(0x20200, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYFILLSIGNALRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
