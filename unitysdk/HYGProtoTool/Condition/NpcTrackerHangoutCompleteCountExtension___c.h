#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_NPCTRACKERHANGOUTCOMPLETECOUNTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA01FF70)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERHANGOUTCOMPLETECOUNTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA01FF90)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERHANGOUTCOMPLETECOUNTEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0xA01FFA0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NpcTrackerHangoutCompleteCountExtension___c_TypeDefinitionIndex = 23704;

	class NpcTrackerHangoutCompleteCountExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcTrackerHangoutCompleteCountExtension___c_TypeDefinitionIndex)->GetStaticField(0x9638, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERHANGOUTCOMPLETECOUNTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERHANGOUTCOMPLETECOUNTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERHANGOUTCOMPLETECOUNTEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
