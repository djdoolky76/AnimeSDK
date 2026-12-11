#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F882B0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6F882F0)
#define PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6F88300)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionResult_Types_QuizResult___c_TypeDefinitionIndex = 35070;

	class NpcSpecialInteractionResult_Types_QuizResult___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionResult_Types_QuizResult___c_TypeDefinitionIndex)->GetStaticField(0x1B8C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONRESULT_TYPES_QUIZRESULT___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
