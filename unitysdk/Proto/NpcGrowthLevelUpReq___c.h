#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCGROWTHLEVELUPREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D3F930)
#define PROTO_NPCGROWTHLEVELUPREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D3F970)
#define PROTO_NPCGROWTHLEVELUPREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7D3F980)

namespace Proto
{
	inline static constexpr unsigned int NpcGrowthLevelUpReq___c_TypeDefinitionIndex = 38939;

	class NpcGrowthLevelUpReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcGrowthLevelUpReq___c_TypeDefinitionIndex)->GetStaticField(0x1F278, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
