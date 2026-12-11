#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6396E30)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6396E70)
#define HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x6396E80)

namespace HYGProtoTool
{
	inline static constexpr unsigned int DyeableFurnitureRegionConfig___c_TypeDefinitionIndex = 29271;

	class DyeableFurnitureRegionConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DyeableFurnitureRegionConfig___c_TypeDefinitionIndex)->GetStaticField(0x12BD8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DYEABLEFURNITUREREGIONCONFIG___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
