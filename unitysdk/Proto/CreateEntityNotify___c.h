#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CREATEENTITYNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CAA370)
#define PROTO_CREATEENTITYNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6CAA3B0)
#define PROTO_CREATEENTITYNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6CAA3C0)

namespace Proto
{
	inline static constexpr unsigned int CreateEntityNotify___c_TypeDefinitionIndex = 34136;

	class CreateEntityNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CreateEntityNotify___c_TypeDefinitionIndex)->GetStaticField(0x1A1C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
