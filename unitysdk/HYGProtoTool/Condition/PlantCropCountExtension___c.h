#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB61FB70)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB61FB90)
#define HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0xB61FBA0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PlantCropCountExtension___c_TypeDefinitionIndex = 8230;

	class PlantCropCountExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlantCropCountExtension___c_TypeDefinitionIndex)->GetStaticField(0xC750, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PLANTCROPCOUNTEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
