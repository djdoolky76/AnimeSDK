#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_FILTERITEMBYIDTAG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D8D600)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D8D620)
#define HYGPROTOTOOL_FILTERITEMBYIDTAG___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7D8D630)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterItemByIdTag___c_TypeDefinitionIndex = 39113;

	class FilterItemByIdTag___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FilterItemByIdTag___c_TypeDefinitionIndex)->GetStaticField(0x1F510, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERITEMBYIDTAG___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
