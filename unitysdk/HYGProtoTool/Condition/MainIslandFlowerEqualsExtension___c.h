#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD40C440)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD40C480)
#define HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0xD40C490)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int MainIslandFlowerEqualsExtension___c_TypeDefinitionIndex = 18441;

	class MainIslandFlowerEqualsExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MainIslandFlowerEqualsExtension___c_TypeDefinitionIndex)->GetStaticField(0x10C20, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_MAINISLANDFLOWEREQUALSEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
