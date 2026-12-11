#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UNLOCKEDCOOKWARENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7468810)
#define PROTO_UNLOCKEDCOOKWARENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7468850)
#define PROTO_UNLOCKEDCOOKWARENOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7468860)

namespace Proto
{
	inline static constexpr unsigned int UnlockedCookwareNotify___c_TypeDefinitionIndex = 37520;

	class UnlockedCookwareNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UnlockedCookwareNotify___c_TypeDefinitionIndex)->GetStaticField(0x1E1D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEDCOOKWARENOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
