#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ACTIVITYCUSTOMDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7509FA0)
#define PROTO_ACTIVITYCUSTOMDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7509FE0)
#define PROTO_ACTIVITYCUSTOMDATA___C___CCTOR_B__40_0_OFFSET UNITYSDK_OFFSET(0x7509FF0)

namespace Proto
{
	inline static constexpr unsigned int ActivityCustomData___c_TypeDefinitionIndex = 37888;

	class ActivityCustomData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ActivityCustomData___c_TypeDefinitionIndex)->GetStaticField(0x1E590, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCUSTOMDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCUSTOMDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__40_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCUSTOMDATA___C___CCTOR_B__40_0_OFFSET))(this);
		}
	};
}
