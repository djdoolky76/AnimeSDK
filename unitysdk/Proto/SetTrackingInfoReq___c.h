#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SETTRACKINGINFOREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67267B0)
#define PROTO_SETTRACKINGINFOREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x67267F0)
#define PROTO_SETTRACKINGINFOREQ___C___CCTOR_B__50_0_OFFSET UNITYSDK_OFFSET(0x6726800)

namespace Proto
{
	inline static constexpr unsigned int SetTrackingInfoReq___c_TypeDefinitionIndex = 31295;

	class SetTrackingInfoReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SetTrackingInfoReq___c_TypeDefinitionIndex)->GetStaticField(0x16798, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__50_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ___C___CCTOR_B__50_0_OFFSET))(this);
		}
	};
}
