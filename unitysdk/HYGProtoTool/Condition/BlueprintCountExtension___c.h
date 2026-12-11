#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_BLUEPRINTCOUNTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC6BC020)
#define HYGPROTOTOOL_CONDITION_BLUEPRINTCOUNTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC6BC040)
#define HYGPROTOTOOL_CONDITION_BLUEPRINTCOUNTEXTENSION___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0xC6BC050)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int BlueprintCountExtension___c_TypeDefinitionIndex = 13800;

	class BlueprintCountExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BlueprintCountExtension___c_TypeDefinitionIndex)->GetStaticField(0xF718, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BLUEPRINTCOUNTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BLUEPRINTCOUNTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BLUEPRINTCOUNTEXTENSION___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
