#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONDEMANDCOUNTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xA095660)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONDEMANDCOUNTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xA095680)
#define HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONDEMANDCOUNTEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0xA095690)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CheckConstructionDemandCountExtension___c_TypeDefinitionIndex = 2562;

	class CheckConstructionDemandCountExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CheckConstructionDemandCountExtension___c_TypeDefinitionIndex)->GetStaticField(0x97A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONDEMANDCOUNTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONDEMANDCOUNTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CHECKCONSTRUCTIONDEMANDCOUNTEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
