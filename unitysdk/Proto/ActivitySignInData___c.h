#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ACTIVITYSIGNINDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x724F440)
#define PROTO_ACTIVITYSIGNINDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x724F480)
#define PROTO_ACTIVITYSIGNINDATA___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x724F490)

namespace Proto
{
	inline static constexpr unsigned int ActivitySignInData___c_TypeDefinitionIndex = 36691;

	class ActivitySignInData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ActivitySignInData___c_TypeDefinitionIndex)->GetStaticField(0x1D220, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYSIGNINDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYSIGNINDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYSIGNINDATA___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
