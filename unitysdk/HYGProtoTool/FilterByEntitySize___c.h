#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_FILTERBYENTITYSIZE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C1B670)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C1B690)
#define HYGPROTOTOOL_FILTERBYENTITYSIZE___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x6C1B6A0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterByEntitySize___c_TypeDefinitionIndex = 33758;

	class FilterByEntitySize___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FilterByEntitySize___c_TypeDefinitionIndex)->GetStaticField(0x19BB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYENTITYSIZE___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
