#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_NPCTRACKERCROPHARVESTCOUNTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA839D80)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERCROPHARVESTCOUNTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA839DA0)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERCROPHARVESTCOUNTEXTENSION___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0xA839DB0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NpcTrackerCropHarvestCountExtension___c_TypeDefinitionIndex = 3195;

	class NpcTrackerCropHarvestCountExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcTrackerCropHarvestCountExtension___c_TypeDefinitionIndex)->GetStaticField(0xA990, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERCROPHARVESTCOUNTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERCROPHARVESTCOUNTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERCROPHARVESTCOUNTEXTENSION___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}
