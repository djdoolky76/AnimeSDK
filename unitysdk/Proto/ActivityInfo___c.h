#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ACTIVITYINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x72E30B0)
#define PROTO_ACTIVITYINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x72E30D0)
#define PROTO_ACTIVITYINFO___C___CCTOR_B__61_0_OFFSET UNITYSDK_OFFSET(0x72E30E0)

namespace Proto
{
	inline static constexpr unsigned int ActivityInfo___c_TypeDefinitionIndex = 36994;

	class ActivityInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ActivityInfo___c_TypeDefinitionIndex)->GetStaticField(0x1D598, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__61_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYINFO___C___CCTOR_B__61_0_OFFSET))(this);
		}
	};
}
