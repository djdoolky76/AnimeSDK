#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define LIPSTREAMING_RESPONSE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x71FC760)
#define LIPSTREAMING_RESPONSE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x71FC7A0)
#define LIPSTREAMING_RESPONSE___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x71FC7B0)

namespace LipStreaming
{
	inline static constexpr unsigned int Response___c_TypeDefinitionIndex = 36529;

	class Response___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Response___c_TypeDefinitionIndex)->GetStaticField(0x1CDB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSE___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
