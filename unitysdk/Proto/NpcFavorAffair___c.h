#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCFAVORAFFAIR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x80BCEA0)
#define PROTO_NPCFAVORAFFAIR___C__CTOR_OFFSET UNITYSDK_OFFSET(0x80BCEE0)
#define PROTO_NPCFAVORAFFAIR___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x80BCEF0)

namespace Proto
{
	inline static constexpr unsigned int NpcFavorAffair___c_TypeDefinitionIndex = 40669;

	class NpcFavorAffair___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcFavorAffair___c_TypeDefinitionIndex)->GetStaticField(0x208D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORAFFAIR___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
