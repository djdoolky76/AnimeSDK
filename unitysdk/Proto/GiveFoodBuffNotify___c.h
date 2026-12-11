#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GIVEFOODBUFFNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6807560)
#define PROTO_GIVEFOODBUFFNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x68075A0)
#define PROTO_GIVEFOODBUFFNOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x68075B0)

namespace Proto
{
	inline static constexpr unsigned int GiveFoodBuffNotify___c_TypeDefinitionIndex = 26666;

	class GiveFoodBuffNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GiveFoodBuffNotify___c_TypeDefinitionIndex)->GetStaticField(0x17018, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
