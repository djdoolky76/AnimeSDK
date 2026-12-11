#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MEMOREDDOTINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C9DAC0)
#define PROTO_MEMOREDDOTINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7C9DAE0)
#define PROTO_MEMOREDDOTINFO___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7C9DAF0)

namespace Proto
{
	inline static constexpr unsigned int MemoRedDotInfo___c_TypeDefinitionIndex = 38542;

	class MemoRedDotInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MemoRedDotInfo___c_TypeDefinitionIndex)->GetStaticField(0x1EE38, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MEMOREDDOTINFO___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
