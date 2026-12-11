#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCHOUSEENTITYINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x806EF80)
#define PROTO_NPCHOUSEENTITYINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x806EFC0)
#define PROTO_NPCHOUSEENTITYINFO___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x806EFD0)

namespace Proto
{
	inline static constexpr unsigned int NpcHouseEntityInfo___c_TypeDefinitionIndex = 40536;

	class NpcHouseEntityInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcHouseEntityInfo___c_TypeDefinitionIndex)->GetStaticField(0x20680, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHOUSEENTITYINFO___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
