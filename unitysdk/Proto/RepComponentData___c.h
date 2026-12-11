#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_REPCOMPONENTDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D3E430)
#define PROTO_REPCOMPONENTDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D3E470)
#define PROTO_REPCOMPONENTDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7D3E480)

namespace Proto
{
	inline static constexpr unsigned int RepComponentData___c_TypeDefinitionIndex = 38929;

	class RepComponentData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RepComponentData___c_TypeDefinitionIndex)->GetStaticField(0x1F358, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPCOMPONENTDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
