#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x81A25E0)
#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x81A2620)
#define HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0x81A2630)

namespace HYGProtoTool
{
	inline static constexpr unsigned int TriggerPlayerHomeScore___c_TypeDefinitionIndex = 28053;

	class TriggerPlayerHomeScore___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TriggerPlayerHomeScore___c_TypeDefinitionIndex)->GetStaticField(0x20B70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_TRIGGERPLAYERHOMESCORE___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}
