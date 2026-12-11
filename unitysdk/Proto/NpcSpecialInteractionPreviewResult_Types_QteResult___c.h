#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x635D4F0)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x635D530)
#define PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x635D540)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionPreviewResult_Types_QteResult___c_TypeDefinitionIndex = 29132;

	class NpcSpecialInteractionPreviewResult_Types_QteResult___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionPreviewResult_Types_QteResult___c_TypeDefinitionIndex)->GetStaticField(0x12E20, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONPREVIEWRESULT_TYPES_QTERESULT___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
