#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x73CF0D0)
#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x73CF110)
#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x73CF120)

namespace Proto
{
	inline static constexpr unsigned int OmniHandbookAvailableCreaturesChangeBatchNotify___c_TypeDefinitionIndex = 37226;

	class OmniHandbookAvailableCreaturesChangeBatchNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OmniHandbookAvailableCreaturesChangeBatchNotify___c_TypeDefinitionIndex)->GetStaticField(0x1DE68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
