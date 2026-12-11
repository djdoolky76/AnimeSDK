#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ENTITYPLANETTREEINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x73B9ED0)
#define PROTO_ENTITYPLANETTREEINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x73B9EF0)
#define PROTO_ENTITYPLANETTREEINFO___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x73B9F00)

namespace Proto
{
	inline static constexpr unsigned int EntityPlanetTreeInfo___c_TypeDefinitionIndex = 37177;

	class EntityPlanetTreeInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityPlanetTreeInfo___c_TypeDefinitionIndex)->GetStaticField(0x1DD30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYPLANETTREEINFO___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
