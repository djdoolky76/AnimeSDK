#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GALAXYDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7312DB0)
#define PROTO_GALAXYDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7312DF0)
#define PROTO_GALAXYDATANOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7312E00)

namespace Proto
{
	inline static constexpr unsigned int GalaxyDataNotify___c_TypeDefinitionIndex = 27131;

	class GalaxyDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GalaxyDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x1D928, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATANOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
