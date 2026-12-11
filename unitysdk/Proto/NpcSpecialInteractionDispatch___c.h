#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSPECIALINTERACTIONDISPATCH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x682F360)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x682F380)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH___C___CCTOR_B__50_0_OFFSET UNITYSDK_OFFSET(0x682F390)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionDispatch___c_TypeDefinitionIndex = 26756;

	class NpcSpecialInteractionDispatch___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionDispatch___c_TypeDefinitionIndex)->GetStaticField(0x17088, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__50_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH___C___CCTOR_B__50_0_OFFSET))(this);
		}
	};
}
