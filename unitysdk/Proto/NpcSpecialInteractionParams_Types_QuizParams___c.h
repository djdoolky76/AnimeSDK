#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QUIZPARAMS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x70FF520)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QUIZPARAMS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x70FF560)
#define PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QUIZPARAMS___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x70FF570)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionParams_Types_QuizParams___c_TypeDefinitionIndex = 35887;

	class NpcSpecialInteractionParams_Types_QuizParams___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionParams_Types_QuizParams___c_TypeDefinitionIndex)->GetStaticField(0x1C6E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QUIZPARAMS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QUIZPARAMS___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPARAMS_TYPES_QUIZPARAMS___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
