#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x631BEF0)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x631BF10)
#define HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x631BF20)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterNpcByGrowthLevel___c_TypeDefinitionIndex = 28963;

	class FilterNpcByGrowthLevel___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FilterNpcByGrowthLevel___c_TypeDefinitionIndex)->GetStaticField(0x12468, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYGROWTHLEVEL___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
