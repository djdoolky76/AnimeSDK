#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TAKEPHOTOREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x725B110)
#define PROTO_TAKEPHOTOREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x725B150)
#define PROTO_TAKEPHOTOREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x725B160)

namespace Proto
{
	inline static constexpr unsigned int TakePhotoReq___c_TypeDefinitionIndex = 36726;

	class TakePhotoReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TakePhotoReq___c_TypeDefinitionIndex)->GetStaticField(0x1D428, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
