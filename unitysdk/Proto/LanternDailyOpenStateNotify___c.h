#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LANTERNDAILYOPENSTATENOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x73225C0)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7322600)
#define PROTO_LANTERNDAILYOPENSTATENOTIFY___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x7322610)

namespace Proto
{
	inline static constexpr unsigned int LanternDailyOpenStateNotify___c_TypeDefinitionIndex = 27169;

	class LanternDailyOpenStateNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LanternDailyOpenStateNotify___c_TypeDefinitionIndex)->GetStaticField(0x1D9E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNDAILYOPENSTATENOTIFY___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
