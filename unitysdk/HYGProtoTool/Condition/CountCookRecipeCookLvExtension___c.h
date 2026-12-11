#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB7E1D20)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB7E1D60)
#define HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0xB7E1D70)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CountCookRecipeCookLvExtension___c_TypeDefinitionIndex = 8945;

	class CountCookRecipeCookLvExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CountCookRecipeCookLvExtension___c_TypeDefinitionIndex)->GetStaticField(0xC9A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COUNTCOOKRECIPECOOKLVEXTENSION___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
