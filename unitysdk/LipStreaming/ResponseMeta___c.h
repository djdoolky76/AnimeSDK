#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define LIPSTREAMING_RESPONSEMETA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x748E7E0)
#define LIPSTREAMING_RESPONSEMETA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x748E820)
#define LIPSTREAMING_RESPONSEMETA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x748E830)

namespace LipStreaming
{
	inline static constexpr unsigned int ResponseMeta___c_TypeDefinitionIndex = 37615;

	class ResponseMeta___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ResponseMeta___c_TypeDefinitionIndex)->GetStaticField(0x1E260, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_RESPONSEMETA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
