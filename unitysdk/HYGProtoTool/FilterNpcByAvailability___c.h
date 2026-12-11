#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8208BD0)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8208BF0)
#define HYGPROTOTOOL_FILTERNPCBYAVAILABILITY___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x8208C00)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterNpcByAvailability___c_TypeDefinitionIndex = 28301;

	class FilterNpcByAvailability___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FilterNpcByAvailability___c_TypeDefinitionIndex)->GetStaticField(0x20DE8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERNPCBYAVAILABILITY___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
