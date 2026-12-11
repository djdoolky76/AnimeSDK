#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYTAGEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD0F0510)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYTAGEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD0F0530)
#define HYGPROTOTOOL_CONDITION_BEACHCOMBBYTAGEXTENSION___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0xD0F0540)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int BeachcombByTagExtension___c_TypeDefinitionIndex = 17264;

	class BeachcombByTagExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BeachcombByTagExtension___c_TypeDefinitionIndex)->GetStaticField(0x106C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYTAGEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYTAGEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_BEACHCOMBBYTAGEXTENSION___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
