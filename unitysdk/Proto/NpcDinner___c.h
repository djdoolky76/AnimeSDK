#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCDINNER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x74363D0)
#define PROTO_NPCDINNER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7436410)
#define PROTO_NPCDINNER___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x7436420)

namespace Proto
{
	inline static constexpr unsigned int NpcDinner___c_TypeDefinitionIndex = 37415;

	class NpcDinner___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcDinner___c_TypeDefinitionIndex)->GetStaticField(0x1E0B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDINNER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
