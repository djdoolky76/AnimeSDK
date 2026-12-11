#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_NPCTRACKERSTAREXPLORATIONCOUNTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xAD8AD70)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERSTAREXPLORATIONCOUNTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xAD8AD90)
#define HYGPROTOTOOL_CONDITION_NPCTRACKERSTAREXPLORATIONCOUNTEXTENSION___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0xAD8ADA0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NpcTrackerStarExplorationCountExtension___c_TypeDefinitionIndex = 5117;

	class NpcTrackerStarExplorationCountExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcTrackerStarExplorationCountExtension___c_TypeDefinitionIndex)->GetStaticField(0xB318, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERSTAREXPLORATIONCOUNTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERSTAREXPLORATIONCOUNTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_NPCTRACKERSTAREXPLORATIONCOUNTEXTENSION___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}
