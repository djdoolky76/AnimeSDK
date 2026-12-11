#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x650D770)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x650D7B0)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x650D7C0)

namespace Proto
{
	inline static constexpr unsigned int GalleryRiddleSelectUnlockReq___c_TypeDefinitionIndex = 30034;

	class GalleryRiddleSelectUnlockReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GalleryRiddleSelectUnlockReq___c_TypeDefinitionIndex)->GetStaticField(0x14F18, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
