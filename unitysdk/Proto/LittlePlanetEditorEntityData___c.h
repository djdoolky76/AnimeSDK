#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LITTLEPLANETEDITORENTITYDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BF6EA0)
#define PROTO_LITTLEPLANETEDITORENTITYDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7BF6EE0)
#define PROTO_LITTLEPLANETEDITORENTITYDATA___C___CCTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x7BF6EF0)

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetEditorEntityData___c_TypeDefinitionIndex = 38195;

	class LittlePlanetEditorEntityData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetEditorEntityData___c_TypeDefinitionIndex)->GetStaticField(0x1EAD8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__53_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETEDITORENTITYDATA___C___CCTOR_B__53_0_OFFSET))(this);
		}
	};
}
