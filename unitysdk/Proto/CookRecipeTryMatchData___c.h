#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_COOKRECIPETRYMATCHDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x82E3150)
#define PROTO_COOKRECIPETRYMATCHDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x82E3190)
#define PROTO_COOKRECIPETRYMATCHDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x82E31A0)

namespace Proto
{
	inline static constexpr unsigned int CookRecipeTryMatchData___c_TypeDefinitionIndex = 28767;

	class CookRecipeTryMatchData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CookRecipeTryMatchData___c_TypeDefinitionIndex)->GetStaticField(0x21088, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
