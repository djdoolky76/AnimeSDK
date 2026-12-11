#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ITEMPLAYERPHOTOEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x69E9DD0)
#define PROTO_ITEMPLAYERPHOTOEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x69E9DF0)
#define PROTO_ITEMPLAYERPHOTOEXTENSION___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x69E9E00)

namespace Proto
{
	inline static constexpr unsigned int ItemPlayerPhotoExtension___c_TypeDefinitionIndex = 32724;

	class ItemPlayerPhotoExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ItemPlayerPhotoExtension___c_TypeDefinitionIndex)->GetStaticField(0x18800, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPLAYERPHOTOEXTENSION___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
