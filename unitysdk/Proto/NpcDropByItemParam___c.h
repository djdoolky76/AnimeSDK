#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCDROPBYITEMPARAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x73F74B0)
#define PROTO_NPCDROPBYITEMPARAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x73F74F0)
#define PROTO_NPCDROPBYITEMPARAM___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x73F7500)

namespace Proto
{
	inline static constexpr unsigned int NpcDropByItemParam___c_TypeDefinitionIndex = 37311;

	class NpcDropByItemParam___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcDropByItemParam___c_TypeDefinitionIndex)->GetStaticField(0x1E0B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDROPBYITEMPARAM___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
