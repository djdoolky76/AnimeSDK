#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ACTIVITYEXTERNALFINISHDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C165E0)
#define PROTO_ACTIVITYEXTERNALFINISHDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C16620)
#define PROTO_ACTIVITYEXTERNALFINISHDATA___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x6C16630)

namespace Proto
{
	inline static constexpr unsigned int ActivityExternalFinishData___c_TypeDefinitionIndex = 33746;

	class ActivityExternalFinishData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ActivityExternalFinishData___c_TypeDefinitionIndex)->GetStaticField(0x19C08, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYEXTERNALFINISHDATA___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
