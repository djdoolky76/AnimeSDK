#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LETTERNAME___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A6B2F0)
#define PROTO_LETTERNAME___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A6B310)
#define PROTO_LETTERNAME___C___CCTOR_B__40_0_OFFSET UNITYSDK_OFFSET(0x6A6B320)

namespace Proto
{
	inline static constexpr unsigned int LetterName___c_TypeDefinitionIndex = 33065;

	class LetterName___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LetterName___c_TypeDefinitionIndex)->GetStaticField(0x18CE0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LETTERNAME___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__40_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERNAME___C___CCTOR_B__40_0_OFFSET))(this);
		}
	};
}
