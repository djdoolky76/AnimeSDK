#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CUTTREEINVOKEENTRY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6259020)
#define PROTO_CUTTREEINVOKEENTRY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6259060)
#define PROTO_CUTTREEINVOKEENTRY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6259070)

namespace Proto
{
	inline static constexpr unsigned int CutTreeInvokeEntry___c_TypeDefinitionIndex = 26182;

	class CutTreeInvokeEntry___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CutTreeInvokeEntry___c_TypeDefinitionIndex)->GetStaticField(0x12018, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CUTTREEINVOKEENTRY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
