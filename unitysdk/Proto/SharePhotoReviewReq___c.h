#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SHAREPHOTOREVIEWREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8192520)
#define PROTO_SHAREPHOTOREVIEWREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8192560)
#define PROTO_SHAREPHOTOREVIEWREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x8192570)

namespace Proto
{
	inline static constexpr unsigned int SharePhotoReviewReq___c_TypeDefinitionIndex = 28023;

	class SharePhotoReviewReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SharePhotoReviewReq___c_TypeDefinitionIndex)->GetStaticField(0x20CF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
