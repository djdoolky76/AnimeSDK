#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_NPCTRACKERCOUNTAFFAIRSETTLEEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC3C1770)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERCOUNTAFFAIRSETTLEEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC3C1790)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERCOUNTAFFAIRSETTLEEXTENSION___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0xC3C17A0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NpcTrackerCountAffairSettleExtension___c_TypeDefinitionIndex = 12663;

	class NpcTrackerCountAffairSettleExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcTrackerCountAffairSettleExtension___c_TypeDefinitionIndex)->GetStaticField(0xF130, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERCOUNTAFFAIRSETTLEEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERCOUNTAFFAIRSETTLEEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERCOUNTAFFAIRSETTLEEXTENSION___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
