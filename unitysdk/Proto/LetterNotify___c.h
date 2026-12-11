#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LETTERNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FEDFC0)
#define PROTO_LETTERNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7FEDFE0)
#define PROTO_LETTERNOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7FEDFF0)

namespace Proto
{
	inline static constexpr unsigned int LetterNotify___c_TypeDefinitionIndex = 40284;

	class LetterNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LetterNotify___c_TypeDefinitionIndex)->GetStaticField(0x203F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
