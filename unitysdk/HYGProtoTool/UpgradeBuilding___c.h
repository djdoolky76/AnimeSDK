#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_UPGRADEBUILDING___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7187F30)
#define HYGPROTOTOOL_UPGRADEBUILDING___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7187F70)
#define HYGPROTOTOOL_UPGRADEBUILDING___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7187F80)

namespace HYGProtoTool
{
	inline static constexpr unsigned int UpgradeBuilding___c_TypeDefinitionIndex = 36230;

	class UpgradeBuilding___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpgradeBuilding___c_TypeDefinitionIndex)->GetStaticField(0x1C900, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPGRADEBUILDING___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
