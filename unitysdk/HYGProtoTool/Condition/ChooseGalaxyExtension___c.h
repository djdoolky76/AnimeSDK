#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD32CF40)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD32CF60)
#define HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0xD32CF70)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int ChooseGalaxyExtension___c_TypeDefinitionIndex = 18101;

	class ChooseGalaxyExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ChooseGalaxyExtension___c_TypeDefinitionIndex)->GetStaticField(0x10AA0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHOOSEGALAXYEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
