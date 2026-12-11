#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CHEFLEVELDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BAD7C0)
#define PROTO_CHEFLEVELDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6BAD800)
#define PROTO_CHEFLEVELDATA___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x6BAD810)

namespace Proto
{
	inline static constexpr unsigned int ChefLevelData___c_TypeDefinitionIndex = 33522;

	class ChefLevelData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ChefLevelData___c_TypeDefinitionIndex)->GetStaticField(0x19610, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
