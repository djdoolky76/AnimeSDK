#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_INSECTFIGHTRESULT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x635C250)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_INSECTFIGHTRESULT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x635C290)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_INSECTFIGHTRESULT___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x635C2A0)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionPreviewResult_Types_InsectFightResult___c_TypeDefinitionIndex = 29130;

	class NpcSpecialInteractionPreviewResult_Types_InsectFightResult___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionPreviewResult_Types_InsectFightResult___c_TypeDefinitionIndex)->GetStaticField(0x12E00, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_INSECTFIGHTRESULT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_INSECTFIGHTRESULT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_INSECTFIGHTRESULT___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
