#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_DAILYTASK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x82317B0)
#define PROTO_DAILYTASK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x82317F0)
#define PROTO_DAILYTASK___C___CCTOR_B__73_0_OFFSET UNITYSDK_OFFSET(0x8231800)

namespace Proto
{
	inline static constexpr unsigned int DailyTask___c_TypeDefinitionIndex = 28392;

	class DailyTask___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DailyTask___c_TypeDefinitionIndex)->GetStaticField(0x20E58, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYTASK___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__73_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYTASK___C___CCTOR_B__73_0_OFFSET))(this);
		}
	};
}
