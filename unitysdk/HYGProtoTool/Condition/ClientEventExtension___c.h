#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xB4DF0B0)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xB4DF0D0)
#define HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0xB4DF0E0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int ClientEventExtension___c_TypeDefinitionIndex = 7638;

	class ClientEventExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ClientEventExtension___c_TypeDefinitionIndex)->GetStaticField(0xC460, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTEVENTEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
