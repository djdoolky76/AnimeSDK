#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A477E0)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A47820)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6A47830)

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetDiyReviewSubmitReq___c_TypeDefinitionIndex = 32974;

	class LittlePlanetDiyReviewSubmitReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetDiyReviewSubmitReq___c_TypeDefinitionIndex)->GetStaticField(0x18D18, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
