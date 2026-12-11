#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SETXHSPROFILEPRIVACYRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x685B6C0)
#define PROTO_SETXHSPROFILEPRIVACYRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x685B700)
#define PROTO_SETXHSPROFILEPRIVACYRSP___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x685B710)

namespace Proto
{
	inline static constexpr unsigned int SetXhsProfilePrivacyRsp___c_TypeDefinitionIndex = 31771;

	class SetXhsProfilePrivacyRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SetXhsProfilePrivacyRsp___c_TypeDefinitionIndex)->GetStaticField(0x17840, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSPROFILEPRIVACYRSP___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
