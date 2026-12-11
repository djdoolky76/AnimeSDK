#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB93D300)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB93D320)
#define HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0xB93D330)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int OutfitClothFilter___c_TypeDefinitionIndex = 9495;

	class OutfitClothFilter___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OutfitClothFilter___c_TypeDefinitionIndex)->GetStaticField(0xCC10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_OUTFITCLOTHFILTER___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
