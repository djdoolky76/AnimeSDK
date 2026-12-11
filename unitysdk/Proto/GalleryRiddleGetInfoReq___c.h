#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GALLERYRIDDLEGETINFOREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x62BD7D0)
#define PROTO_GALLERYRIDDLEGETINFOREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x62BD810)
#define PROTO_GALLERYRIDDLEGETINFOREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x62BD820)

namespace Proto
{
	inline static constexpr unsigned int GalleryRiddleGetInfoReq___c_TypeDefinitionIndex = 26433;

	class GalleryRiddleGetInfoReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GalleryRiddleGetInfoReq___c_TypeDefinitionIndex)->GetStaticField(0x120E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFOREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFOREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFOREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
