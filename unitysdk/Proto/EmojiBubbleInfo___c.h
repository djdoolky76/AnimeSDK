#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_EMOJIBUBBLEINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DD0440)
#define PROTO_EMOJIBUBBLEINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6DD0480)
#define PROTO_EMOJIBUBBLEINFO___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6DD0490)

namespace Proto
{
	inline static constexpr unsigned int EmojiBubbleInfo___c_TypeDefinitionIndex = 27026;

	class EmojiBubbleInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EmojiBubbleInfo___c_TypeDefinitionIndex)->GetStaticField(0x1AD68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EMOJIBUBBLEINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMOJIBUBBLEINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EMOJIBUBBLEINFO___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
