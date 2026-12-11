#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MITAIDECORATIONORDER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x68ABE20)
#define PROTO_MITAIDECORATIONORDER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x68ABE40)
#define PROTO_MITAIDECORATIONORDER___C___CCTOR_B__126_0_OFFSET UNITYSDK_OFFSET(0x68ABE50)

namespace Proto
{
	inline static constexpr unsigned int MitaiDecorationOrder___c_TypeDefinitionIndex = 31938;

	class MitaiDecorationOrder___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MitaiDecorationOrder___c_TypeDefinitionIndex)->GetStaticField(0x17618, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__126_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER___C___CCTOR_B__126_0_OFFSET))(this);
		}
	};
}
