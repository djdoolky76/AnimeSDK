#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ENTITYCHRONOGRAPHINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D51A50)
#define PROTO_ENTITYCHRONOGRAPHINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D51A90)
#define PROTO_ENTITYCHRONOGRAPHINFO___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x7D51AA0)

namespace Proto
{
	inline static constexpr unsigned int EntityChronographInfo___c_TypeDefinitionIndex = 38983;

	class EntityChronographInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityChronographInfo___c_TypeDefinitionIndex)->GetStaticField(0x1F598, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCHRONOGRAPHINFO___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
