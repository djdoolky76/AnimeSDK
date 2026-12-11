#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9FCC7F0)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9FCC830)
#define HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x9FCC840)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcAffaiTriggerServerConfig___c_TypeDefinitionIndex = 23560;

	class NpcAffaiTriggerServerConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcAffaiTriggerServerConfig___c_TypeDefinitionIndex)->GetStaticField(0x9670, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAITRIGGERSERVERCONFIG___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
