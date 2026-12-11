#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_BAGCONTAINBLUEPRINTITEMEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xACC17D0)
#define HYGPROTOTOOL_CONDITION_BAGCONTAINBLUEPRINTITEMEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xACC17F0)
#define HYGPROTOTOOL_CONDITION_BAGCONTAINBLUEPRINTITEMEXTENSION___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0xACC1800)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int BagContainBlueprintItemExtension___c_TypeDefinitionIndex = 4861;

	class BagContainBlueprintItemExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BagContainBlueprintItemExtension___c_TypeDefinitionIndex)->GetStaticField(0xB208, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGCONTAINBLUEPRINTITEMEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGCONTAINBLUEPRINTITEMEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BAGCONTAINBLUEPRINTITEMEXTENSION___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
