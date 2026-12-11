#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PHOTOLIKEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6237DA0)
#define PROTO_PHOTOLIKEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6237DE0)
#define PROTO_PHOTOLIKEREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6237DF0)

namespace Proto
{
	inline static constexpr unsigned int PhotoLikeReq___c_TypeDefinitionIndex = 26124;

	class PhotoLikeReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PhotoLikeReq___c_TypeDefinitionIndex)->GetStaticField(0x118F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
