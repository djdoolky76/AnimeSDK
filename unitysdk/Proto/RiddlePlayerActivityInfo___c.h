#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_RIDDLEPLAYERACTIVITYINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67775D0)
#define PROTO_RIDDLEPLAYERACTIVITYINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6777610)
#define PROTO_RIDDLEPLAYERACTIVITYINFO___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x6777620)

namespace Proto
{
	inline static constexpr unsigned int RiddlePlayerActivityInfo___c_TypeDefinitionIndex = 31503;

	class RiddlePlayerActivityInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RiddlePlayerActivityInfo___c_TypeDefinitionIndex)->GetStaticField(0x16C80, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLEPLAYERACTIVITYINFO___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
