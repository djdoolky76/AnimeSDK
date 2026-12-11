#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_EBPDATAINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7294A80)
#define PROTO_EBPDATAINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7294AC0)
#define PROTO_EBPDATAINFO___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x7294AD0)

namespace Proto
{
	inline static constexpr unsigned int EbpDataInfo___c_TypeDefinitionIndex = 36840;

	class EbpDataInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EbpDataInfo___c_TypeDefinitionIndex)->GetStaticField(0x1D5F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EBPDATAINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EBPDATAINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EBPDATAINFO___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
