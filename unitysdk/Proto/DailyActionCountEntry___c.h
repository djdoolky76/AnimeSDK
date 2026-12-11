#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DAILYACTIONCOUNTENTRY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FE0CB0)
#define PROTO_DAILYACTIONCOUNTENTRY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6FE0CD0)
#define PROTO_DAILYACTIONCOUNTENTRY___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6FE0CE0)

namespace Proto
{
	inline static constexpr unsigned int DailyActionCountEntry___c_TypeDefinitionIndex = 35260;

	class DailyActionCountEntry___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DailyActionCountEntry___c_TypeDefinitionIndex)->GetStaticField(0x1BB30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTENTRY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTENTRY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYACTIONCOUNTENTRY___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
