#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPDATEWEAKGUIDEMARKREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F5FC90)
#define PROTO_UPDATEWEAKGUIDEMARKREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6F5FCD0)
#define PROTO_UPDATEWEAKGUIDEMARKREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6F5FCE0)

namespace Proto
{
	inline static constexpr unsigned int UpdateWeakGuideMarkReq___c_TypeDefinitionIndex = 35010;

	class UpdateWeakGuideMarkReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateWeakGuideMarkReq___c_TypeDefinitionIndex)->GetStaticField(0x1B940, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
