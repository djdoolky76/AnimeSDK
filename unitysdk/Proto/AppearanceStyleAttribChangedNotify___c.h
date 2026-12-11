#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6606130)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6606170)
#define PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6606180)

namespace Proto
{
	inline static constexpr unsigned int AppearanceStyleAttribChangedNotify___c_TypeDefinitionIndex = 30655;

	class AppearanceStyleAttribChangedNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AppearanceStyleAttribChangedNotify___c_TypeDefinitionIndex)->GetStaticField(0x158F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIBCHANGEDNOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
