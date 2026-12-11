#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_OVERLAYDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EFB900)
#define PROTO_OVERLAYDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7EFB920)
#define PROTO_OVERLAYDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7EFB930)

namespace Proto
{
	inline static constexpr unsigned int OverlayData___c_TypeDefinitionIndex = 39674;

	class OverlayData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OverlayData___c_TypeDefinitionIndex)->GetStaticField(0x1FF08, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OVERLAYDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
