#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC823E10)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC823E50)
#define HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG___C___CCTOR_B__93_0_OFFSET UNITYSDK_OFFSET(0xC823E60)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcAffairStepServerConfig___c_TypeDefinitionIndex = 14443;

	class NpcAffairStepServerConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairStepServerConfig___c_TypeDefinitionIndex)->GetStaticField(0xFA80, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__93_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCAFFAIRSTEPSERVERCONFIG___C___CCTOR_B__93_0_OFFSET))(this);
		}
	};
}
