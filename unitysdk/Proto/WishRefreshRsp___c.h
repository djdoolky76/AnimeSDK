#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WISHREFRESHRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D95D60)
#define PROTO_WISHREFRESHRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D95DA0)
#define PROTO_WISHREFRESHRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6D95DB0)

namespace Proto
{
	inline static constexpr unsigned int WishRefreshRsp___c_TypeDefinitionIndex = 26869;

	class WishRefreshRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WishRefreshRsp___c_TypeDefinitionIndex)->GetStaticField(0x1B018, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
