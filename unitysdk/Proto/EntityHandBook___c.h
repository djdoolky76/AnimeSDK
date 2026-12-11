#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ENTITYHANDBOOK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7199580)
#define PROTO_ENTITYHANDBOOK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71995A0)
#define PROTO_ENTITYHANDBOOK___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x71995B0)

namespace Proto
{
	inline static constexpr unsigned int EntityHandBook___c_TypeDefinitionIndex = 36283;

	class EntityHandBook___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityHandBook___c_TypeDefinitionIndex)->GetStaticField(0x1CEC0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYHANDBOOK___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
