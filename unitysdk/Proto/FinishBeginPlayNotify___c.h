#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FINISHBEGINPLAYNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6791490)
#define PROTO_FINISHBEGINPLAYNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x67914D0)
#define PROTO_FINISHBEGINPLAYNOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x67914E0)

namespace Proto
{
	inline static constexpr unsigned int FinishBeginPlayNotify___c_TypeDefinitionIndex = 31569;

	class FinishBeginPlayNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FinishBeginPlayNotify___c_TypeDefinitionIndex)->GetStaticField(0x16AD0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHBEGINPLAYNOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
