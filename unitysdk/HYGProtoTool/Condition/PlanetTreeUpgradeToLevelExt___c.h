#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_PLANETTREEUPGRADETOLEVELEXT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x89AD020)
#define HYGPROTOTOOL_CONDITION_PLANETTREEUPGRADETOLEVELEXT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x89AD040)
#define HYGPROTOTOOL_CONDITION_PLANETTREEUPGRADETOLEVELEXT___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x89AD050)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PlanetTreeUpgradeToLevelExt___c_TypeDefinitionIndex = 20020;

	class PlanetTreeUpgradeToLevelExt___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlanetTreeUpgradeToLevelExt___c_TypeDefinitionIndex)->GetStaticField(0x6CE8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANETTREEUPGRADETOLEVELEXT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANETTREEUPGRADETOLEVELEXT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANETTREEUPGRADETOLEVELEXT___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
