#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_DISPATCHPARAMS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x70FEBC0)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_DISPATCHPARAMS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x70FEC00)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_DISPATCHPARAMS___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x70FEC10)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionParams_Types_DispatchParams___c_TypeDefinitionIndex = 35885;

	class NpcSpecialInteractionParams_Types_DispatchParams___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionParams_Types_DispatchParams___c_TypeDefinitionIndex)->GetStaticField(0x1C6D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_DISPATCHPARAMS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_DISPATCHPARAMS___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_DISPATCHPARAMS___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
