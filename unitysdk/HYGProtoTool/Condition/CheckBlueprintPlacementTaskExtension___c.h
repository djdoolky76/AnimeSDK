#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_CHECKBLUEPRINTPLACEMENTTASKEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA74E7C0)
#define HYGPROTOTOOL_CONDITION_CHECKBLUEPRINTPLACEMENTTASKEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA74E7E0)
#define HYGPROTOTOOL_CONDITION_CHECKBLUEPRINTPLACEMENTTASKEXTENSION___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0xA74E7F0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CheckBlueprintPlacementTaskExtension___c_TypeDefinitionIndex = 2868;

	class CheckBlueprintPlacementTaskExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CheckBlueprintPlacementTaskExtension___c_TypeDefinitionIndex)->GetStaticField(0xA800, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKBLUEPRINTPLACEMENTTASKEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKBLUEPRINTPLACEMENTTASKEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKBLUEPRINTPLACEMENTTASKEXTENSION___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
