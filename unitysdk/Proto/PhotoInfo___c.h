#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PHOTOINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DA58A0)
#define PROTO_PHOTOINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7DA58C0)
#define PROTO_PHOTOINFO___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x7DA58D0)

namespace Proto
{
	inline static constexpr unsigned int PhotoInfo___c_TypeDefinitionIndex = 39197;

	class PhotoInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PhotoInfo___c_TypeDefinitionIndex)->GetStaticField(0x1F6B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOINFO___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
