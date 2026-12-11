#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_UPDATENPCGAMEPLAYINTERACTIONTIME___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x66C1AB0)
#define HYGPROTOTOOL_UPDATENPCGAMEPLAYINTERACTIONTIME___C__CTOR_OFFSET UNITYSDK_OFFSET(0x66C1AF0)
#define HYGPROTOTOOL_UPDATENPCGAMEPLAYINTERACTIONTIME___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x66C1B00)

namespace HYGProtoTool
{
	inline static constexpr unsigned int UpdateNpcGameplayInteractionTime___c_TypeDefinitionIndex = 31044;

	class UpdateNpcGameplayInteractionTime___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateNpcGameplayInteractionTime___c_TypeDefinitionIndex)->GetStaticField(0x15FF8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATENPCGAMEPLAYINTERACTIONTIME___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATENPCGAMEPLAYINTERACTIONTIME___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UPDATENPCGAMEPLAYINTERACTIONTIME___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
