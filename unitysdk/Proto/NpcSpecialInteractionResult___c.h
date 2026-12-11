#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSPECIALINTERACTIONRESULT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F89A10)
#define PROTO_NPCSPECIALINTERACTIONRESULT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6F89A50)
#define PROTO_NPCSPECIALINTERACTIONRESULT___C___CCTOR_B__44_0_OFFSET UNITYSDK_OFFSET(0x6F89A60)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionResult___c_TypeDefinitionIndex = 35078;

	class NpcSpecialInteractionResult___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionResult___c_TypeDefinitionIndex)->GetStaticField(0x1B8A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__44_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT___C___CCTOR_B__44_0_OFFSET))(this);
		}
	};
}
