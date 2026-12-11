#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define LIPSTREAMING_REQUEST___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x74AFB30)
#define LIPSTREAMING_REQUEST___C__CTOR_OFFSET UNITYSDK_OFFSET(0x74AFB70)
#define LIPSTREAMING_REQUEST___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x74AFB80)

namespace LipStreaming
{
	inline static constexpr unsigned int Request___c_TypeDefinitionIndex = 37696;

	class Request___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Request___c_TypeDefinitionIndex)->GetStaticField(0x1E248, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUEST___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
