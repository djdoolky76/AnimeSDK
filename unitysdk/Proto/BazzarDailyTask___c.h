#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BAZZARDAILYTASK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D7DD00)
#define PROTO_BAZZARDAILYTASK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D7DD20)
#define PROTO_BAZZARDAILYTASK___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x7D7DD30)

namespace Proto
{
	inline static constexpr unsigned int BazzarDailyTask___c_TypeDefinitionIndex = 39071;

	class BazzarDailyTask___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BazzarDailyTask___c_TypeDefinitionIndex)->GetStaticField(0x1F540, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARDAILYTASK___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
