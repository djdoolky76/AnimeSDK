#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC018AB0)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC018AD0)
#define HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0xC018AE0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int SendNpcGiftExtension___c_TypeDefinitionIndex = 11308;

	class SendNpcGiftExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SendNpcGiftExtension___c_TypeDefinitionIndex)->GetStaticField(0xEB98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SENDNPCGIFTEXTENSION___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
