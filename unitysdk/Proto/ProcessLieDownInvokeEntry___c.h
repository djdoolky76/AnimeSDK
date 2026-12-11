#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PROCESSLIEDOWNINVOKEENTRY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x704DA00)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x704DA40)
#define PROTO_PROCESSLIEDOWNINVOKEENTRY___C___CCTOR_B__66_0_OFFSET UNITYSDK_OFFSET(0x704DA50)

namespace Proto
{
	inline static constexpr unsigned int ProcessLieDownInvokeEntry___c_TypeDefinitionIndex = 35512;

	class ProcessLieDownInvokeEntry___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ProcessLieDownInvokeEntry___c_TypeDefinitionIndex)->GetStaticField(0x1C1D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__66_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PROCESSLIEDOWNINVOKEENTRY___C___CCTOR_B__66_0_OFFSET))(this);
		}
	};
}
