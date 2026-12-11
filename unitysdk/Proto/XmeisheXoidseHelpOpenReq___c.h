#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_XMEISHEXOIDSEHELPOPENREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BF9520)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7BF9560)
#define PROTO_XMEISHEXOIDSEHELPOPENREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7BF9570)

namespace Proto
{
	inline static constexpr unsigned int XmeisheXoidseHelpOpenReq___c_TypeDefinitionIndex = 38202;

	class XmeisheXoidseHelpOpenReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(XmeisheXoidseHelpOpenReq___c_TypeDefinitionIndex)->GetStaticField(0x1EC20, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEHELPOPENREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
