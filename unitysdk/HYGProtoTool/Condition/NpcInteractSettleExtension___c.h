#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/NpcInteractTypeConstant.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD4C8C70)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD4C8C90)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0xD4C8CA0)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION___C___CCTOR_B__33_1_OFFSET UNITYSDK_OFFSET(0xD4C8CD0)
#define HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION___C___CCTOR_B__33_2_OFFSET UNITYSDK_OFFSET(0xD4C8CE0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NpcInteractSettleExtension___c_TypeDefinitionIndex = 18760;

	class NpcInteractSettleExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcInteractSettleExtension___c_TypeDefinitionIndex)->GetStaticField(0x10C88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION___C___CCTOR_B__33_0_OFFSET))(this);
		}

		::System::Int32 __cctor_b__33_1(::HYGProtoTool::NpcInteractTypeConstant EFF1A49B2A0B062F)
		{
			return ((::System::Int32(*)(::PVOID, ::HYGProtoTool::NpcInteractTypeConstant))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION___C___CCTOR_B__33_1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::HYGProtoTool::NpcInteractTypeConstant __cctor_b__33_2(::System::Int32 EFF1A49B2A0B062F)
		{
			return ((::HYGProtoTool::NpcInteractTypeConstant(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCINTERACTSETTLEEXTENSION___C___CCTOR_B__33_2_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
