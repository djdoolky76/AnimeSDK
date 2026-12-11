#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_RESVERSIONCONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C76730)
#define PROTO_RESVERSIONCONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C76770)
#define PROTO_RESVERSIONCONFIG___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x6C76780)

namespace Proto
{
	inline static constexpr unsigned int ResVersionConfig___c_TypeDefinitionIndex = 33999;

	class ResVersionConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ResVersionConfig___c_TypeDefinitionIndex)->GetStaticField(0x1A3C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RESVERSIONCONFIG___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
