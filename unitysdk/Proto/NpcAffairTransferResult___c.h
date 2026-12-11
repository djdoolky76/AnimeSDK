#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCAFFAIRTRANSFERRESULT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6832FF0)
#define PROTO_NPCAFFAIRTRANSFERRESULT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6833030)
#define PROTO_NPCAFFAIRTRANSFERRESULT___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x6833040)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairTransferResult___c_TypeDefinitionIndex = 31658;

	class NpcAffairTransferResult___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairTransferResult___c_TypeDefinitionIndex)->GetStaticField(0x176B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
