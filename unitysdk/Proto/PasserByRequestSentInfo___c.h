#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PASSERBYREQUESTSENTINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x824CD50)
#define PROTO_PASSERBYREQUESTSENTINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x824CD90)
#define PROTO_PASSERBYREQUESTSENTINFO___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x824CDA0)

namespace Proto
{
	inline static constexpr unsigned int PasserByRequestSentInfo___c_TypeDefinitionIndex = 28444;

	class PasserByRequestSentInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PasserByRequestSentInfo___c_TypeDefinitionIndex)->GetStaticField(0x20F28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTSENTINFO___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
