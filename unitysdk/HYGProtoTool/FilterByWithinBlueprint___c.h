#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x80F0260)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x80F0280)
#define HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x80F0290)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterByWithinBlueprint___c_TypeDefinitionIndex = 40775;

	class FilterByWithinBlueprint___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FilterByWithinBlueprint___c_TypeDefinitionIndex)->GetStaticField(0x207D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYWITHINBLUEPRINT___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
