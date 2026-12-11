#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_NPCVISITLIMITS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BCB940)
#define HYGPROTOTOOL_NPCVISITLIMITS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7BCB980)
#define HYGPROTOTOOL_NPCVISITLIMITS___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x7BCB990)

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcVisitLimits___c_TypeDefinitionIndex = 38070;

	class NpcVisitLimits___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcVisitLimits___c_TypeDefinitionIndex)->GetStaticField(0x1E9F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_NPCVISITLIMITS___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
