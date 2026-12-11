#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_FILTERBYTASK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8088270)
#define HYGPROTOTOOL_FILTERBYTASK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8088290)
#define HYGPROTOTOOL_FILTERBYTASK___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x80882A0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterByTask___c_TypeDefinitionIndex = 40588;

	class FilterByTask___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FilterByTask___c_TypeDefinitionIndex)->GetStaticField(0x205B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERBYTASK___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
