#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcState.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB9C9120)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB9C9140)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0xB9C9150)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION___C___CCTOR_B__37_1_OFFSET UNITYSDK_OFFSET(0xB9C9180)
#define HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION___C___CCTOR_B__37_2_OFFSET UNITYSDK_OFFSET(0xB9C9190)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NpcStateCountExtension___c_TypeDefinitionIndex = 1071;

	class NpcStateCountExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcStateCountExtension___c_TypeDefinitionIndex)->GetStaticField(0xCD58, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION___C___CCTOR_B__37_0_OFFSET))(this);
		}

		::System::Int32 __cctor_b__37_1(::Proto::NpcState EFF1A49B2A0B062F)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::NpcState))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION___C___CCTOR_B__37_1_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::Proto::NpcState __cctor_b__37_2(::System::Int32 EFF1A49B2A0B062F)
		{
			return ((::Proto::NpcState(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCSTATECOUNTEXTENSION___C___CCTOR_B__37_2_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
