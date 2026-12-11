#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_USECARDITEMPARAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x69ED770)
#define PROTO_USECARDITEMPARAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x69ED7B0)
#define PROTO_USECARDITEMPARAM___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x69ED7C0)

namespace Proto
{
	inline static constexpr unsigned int UseCardItemParam___c_TypeDefinitionIndex = 32733;

	class UseCardItemParam___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UseCardItemParam___c_TypeDefinitionIndex)->GetStaticField(0x18A58, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USECARDITEMPARAM___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
