#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xAC132B0)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xAC132D0)
#define HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0xAC132E0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CheckTagExtension___c_TypeDefinitionIndex = 4523;

	class CheckTagExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CheckTagExtension___c_TypeDefinitionIndex)->GetStaticField(0xB120, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKTAGEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
