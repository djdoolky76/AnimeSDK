#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSPECIALINTERACTIONDISPATCH_TYPES_DISPATCHPREPARATIONS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x682F2E0)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_TYPES_DISPATCHPREPARATIONS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x682F320)
#define PROTO_NPCSPECIALINTERACTIONDISPATCH_TYPES_DISPATCHPREPARATIONS___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x682F330)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionDispatch_Types_DispatchPreparations___c_TypeDefinitionIndex = 26753;

	class NpcSpecialInteractionDispatch_Types_DispatchPreparations___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionDispatch_Types_DispatchPreparations___c_TypeDefinitionIndex)->GetStaticField(0x17090, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_TYPES_DISPATCHPREPARATIONS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_TYPES_DISPATCHPREPARATIONS___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONDISPATCH_TYPES_DISPATCHPREPARATIONS___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
