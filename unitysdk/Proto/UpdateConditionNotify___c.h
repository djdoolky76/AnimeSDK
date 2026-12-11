#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPDATECONDITIONNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xAE0C1A0)
#define PROTO_UPDATECONDITIONNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0xAE0C1E0)
#define PROTO_UPDATECONDITIONNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0xAE0C1F0)

namespace Proto
{
	inline static constexpr unsigned int UpdateConditionNotify___c_TypeDefinitionIndex = 5313;

	class UpdateConditionNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateConditionNotify___c_TypeDefinitionIndex)->GetStaticField(0xB4D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
