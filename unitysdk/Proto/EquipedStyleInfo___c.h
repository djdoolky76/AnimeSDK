#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_EQUIPEDSTYLEINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C7E950)
#define PROTO_EQUIPEDSTYLEINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C7E970)
#define PROTO_EQUIPEDSTYLEINFO___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6C7E980)

namespace Proto
{
	inline static constexpr unsigned int EquipedStyleInfo___c_TypeDefinitionIndex = 34022;

	class EquipedStyleInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EquipedStyleInfo___c_TypeDefinitionIndex)->GetStaticField(0x1A268, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EQUIPEDSTYLEINFO___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
