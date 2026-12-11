#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCCLIENTENTITYDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x823EB70)
#define PROTO_NPCCLIENTENTITYDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x823EB90)
#define PROTO_NPCCLIENTENTITYDATA___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x823EBA0)

namespace Proto
{
	inline static constexpr unsigned int NpcClientEntityData___c_TypeDefinitionIndex = 28417;

	class NpcClientEntityData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcClientEntityData___c_TypeDefinitionIndex)->GetStaticField(0x20ED8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCLIENTENTITYDATA___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
