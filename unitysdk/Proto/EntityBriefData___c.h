#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ENTITYBRIEFDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BF1EC0)
#define PROTO_ENTITYBRIEFDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7BF1F00)
#define PROTO_ENTITYBRIEFDATA___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7BF1F10)

namespace Proto
{
	inline static constexpr unsigned int EntityBriefData___c_TypeDefinitionIndex = 38182;

	class EntityBriefData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EntityBriefData___c_TypeDefinitionIndex)->GetStaticField(0x1EA90, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYBRIEFDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYBRIEFDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYBRIEFDATA___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
