#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TUTORIALGROUPINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC97D980)
#define PROTO_TUTORIALGROUPINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC97D9A0)
#define PROTO_TUTORIALGROUPINFO___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0xC97D9B0)

namespace Proto
{
	inline static constexpr unsigned int TutorialGroupInfo___c_TypeDefinitionIndex = 15055;

	class TutorialGroupInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TutorialGroupInfo___c_TypeDefinitionIndex)->GetStaticField(0xFCE8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
