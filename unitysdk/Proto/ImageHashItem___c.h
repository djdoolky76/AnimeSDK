#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_IMAGEHASHITEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E80550)
#define PROTO_IMAGEHASHITEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6E80590)
#define PROTO_IMAGEHASHITEM___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6E805A0)

namespace Proto
{
	inline static constexpr unsigned int ImageHashItem___c_TypeDefinitionIndex = 34911;

	class ImageHashItem___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ImageHashItem___c_TypeDefinitionIndex)->GetStaticField(0x1B678, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
