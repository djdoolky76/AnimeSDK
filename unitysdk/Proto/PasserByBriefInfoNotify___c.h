#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PASSERBYBRIEFINFONOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D76FB0)
#define PROTO_PASSERBYBRIEFINFONOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D76FD0)
#define PROTO_PASSERBYBRIEFINFONOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7D76FE0)

namespace Proto
{
	inline static constexpr unsigned int PasserByBriefInfoNotify___c_TypeDefinitionIndex = 39058;

	class PasserByBriefInfoNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PasserByBriefInfoNotify___c_TypeDefinitionIndex)->GetStaticField(0x1F690, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFONOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFONOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFONOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
