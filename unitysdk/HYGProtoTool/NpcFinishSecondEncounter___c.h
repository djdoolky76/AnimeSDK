#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x70E7CB0)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x70E7CF0)
#define HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x70E7D00)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcFinishSecondEncounter___c_TypeDefinitionIndex = 35833;

	class NpcFinishSecondEncounter___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcFinishSecondEncounter___c_TypeDefinitionIndex)->GetStaticField(0x1C440, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCFINISHSECONDENCOUNTER___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
