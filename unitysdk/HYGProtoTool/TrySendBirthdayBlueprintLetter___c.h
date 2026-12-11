#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_TRYSENDBIRTHDAYBLUEPRINTLETTER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D0C110)
#define HYGPROTOTOOL_TRYSENDBIRTHDAYBLUEPRINTLETTER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D0C150)
#define HYGPROTOTOOL_TRYSENDBIRTHDAYBLUEPRINTLETTER___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0x6D0C160)

namespace HYGProtoTool
{
	inline static constexpr unsigned int TrySendBirthdayBlueprintLetter___c_TypeDefinitionIndex = 34346;

	class TrySendBirthdayBlueprintLetter___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TrySendBirthdayBlueprintLetter___c_TypeDefinitionIndex)->GetStaticField(0x1A6F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYSENDBIRTHDAYBLUEPRINTLETTER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYSENDBIRTHDAYBLUEPRINTLETTER___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRYSENDBIRTHDAYBLUEPRINTLETTER___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}
