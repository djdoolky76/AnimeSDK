#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GALLERYRIDDLEQUESTION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x720FD50)
#define PROTO_GALLERYRIDDLEQUESTION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x720FD90)
#define PROTO_GALLERYRIDDLEQUESTION___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x720FDA0)

namespace Proto
{
	inline static constexpr unsigned int GalleryRiddleQuestion___c_TypeDefinitionIndex = 36564;

	class GalleryRiddleQuestion___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GalleryRiddleQuestion___c_TypeDefinitionIndex)->GetStaticField(0x1D300, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
