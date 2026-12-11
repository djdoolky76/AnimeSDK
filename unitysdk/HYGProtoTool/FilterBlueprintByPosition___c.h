#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D84590)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D845B0)
#define HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7D845C0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterBlueprintByPosition___c_TypeDefinitionIndex = 39089;

	class FilterBlueprintByPosition___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FilterBlueprintByPosition___c_TypeDefinitionIndex)->GetStaticField(0x1F508, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBLUEPRINTBYPOSITION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
