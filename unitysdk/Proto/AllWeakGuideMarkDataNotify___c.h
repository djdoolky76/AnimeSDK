#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8110320)
#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8110340)
#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x8110350)

namespace Proto
{
	inline static constexpr unsigned int AllWeakGuideMarkDataNotify___c_TypeDefinitionIndex = 27698;

	class AllWeakGuideMarkDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AllWeakGuideMarkDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x209A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
