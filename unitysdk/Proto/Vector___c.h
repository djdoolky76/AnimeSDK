#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_VECTOR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6648F70)
#define PROTO_VECTOR___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6648F90)
#define PROTO_VECTOR___C___CCTOR_B__50_0_OFFSET UNITYSDK_OFFSET(0x6648FA0)

namespace Proto
{
	inline static constexpr unsigned int Vector___c_TypeDefinitionIndex = 30814;

	class Vector___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Vector___c_TypeDefinitionIndex)->GetStaticField(0x15C88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VECTOR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__50_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VECTOR___C___CCTOR_B__50_0_OFFSET))(this);
		}
	};
}
