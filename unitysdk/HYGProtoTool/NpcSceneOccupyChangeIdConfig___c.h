#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD06FF50)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD06FF90)
#define HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0xD06FFA0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcSceneOccupyChangeIdConfig___c_TypeDefinitionIndex = 1812;

	class NpcSceneOccupyChangeIdConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSceneOccupyChangeIdConfig___c_TypeDefinitionIndex)->GetStaticField(0x10578, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCSCENEOCCUPYCHANGEIDCONFIG___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
