#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C54E70)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C54EB0)
#define HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT___C___CCTOR_B__65_0_OFFSET UNITYSDK_OFFSET(0x6C54EC0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int RefreshBlueprintCropPlant___c_TypeDefinitionIndex = 33906;

	class RefreshBlueprintCropPlant___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RefreshBlueprintCropPlant___c_TypeDefinitionIndex)->GetStaticField(0x19BD8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__65_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REFRESHBLUEPRINTCROPPLANT___C___CCTOR_B__65_0_OFFSET))(this);
		}
	};
}
