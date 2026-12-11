#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_AINPCPRIVACYSETTINGSNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7356140)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7356180)
#define PROTO_AINPCPRIVACYSETTINGSNOTIFY___C___CCTOR_B__54_0_OFFSET UNITYSDK_OFFSET(0x7356190)

namespace Proto
{
	inline static constexpr unsigned int AiNpcPrivacySettingsNotify___c_TypeDefinitionIndex = 27241;

	class AiNpcPrivacySettingsNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AiNpcPrivacySettingsNotify___c_TypeDefinitionIndex)->GetStaticField(0x1D7E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__54_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AINPCPRIVACYSETTINGSNOTIFY___C___CCTOR_B__54_0_OFFSET))(this);
		}
	};
}
