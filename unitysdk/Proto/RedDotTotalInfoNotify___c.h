#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REDDOTTOTALINFONOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8247C20)
#define PROTO_REDDOTTOTALINFONOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8247C40)
#define PROTO_REDDOTTOTALINFONOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x8247C50)

namespace Proto
{
	inline static constexpr unsigned int RedDotTotalInfoNotify___c_TypeDefinitionIndex = 28432;

	class RedDotTotalInfoNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RedDotTotalInfoNotify___c_TypeDefinitionIndex)->GetStaticField(0x20F68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
