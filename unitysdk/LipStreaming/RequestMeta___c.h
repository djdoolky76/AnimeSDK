#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define LIPSTREAMING_REQUESTMETA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x646EFF0)
#define LIPSTREAMING_REQUESTMETA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x646F030)
#define LIPSTREAMING_REQUESTMETA___C___CCTOR_B__61_0_OFFSET UNITYSDK_OFFSET(0x646F040)

namespace LipStreaming
{
	inline static constexpr unsigned int RequestMeta___c_TypeDefinitionIndex = 29646;

	class RequestMeta___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RequestMeta___c_TypeDefinitionIndex)->GetStaticField(0x14448, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__61_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIPSTREAMING_REQUESTMETA___C___CCTOR_B__61_0_OFFSET))(this);
		}
	};
}
