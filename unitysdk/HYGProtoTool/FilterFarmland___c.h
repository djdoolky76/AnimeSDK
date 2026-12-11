#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_FILTERFARMLAND___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C75490)
#define HYGPROTOTOOL_FILTERFARMLAND___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C754B0)
#define HYGPROTOTOOL_FILTERFARMLAND___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x6C754C0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterFarmland___c_TypeDefinitionIndex = 33996;

	class FilterFarmland___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FilterFarmland___c_TypeDefinitionIndex)->GetStaticField(0x1A138, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERFARMLAND___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
