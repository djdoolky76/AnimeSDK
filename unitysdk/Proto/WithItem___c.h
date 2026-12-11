#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_WITHITEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7379D10)
#define PROTO_WITHITEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7379D50)
#define PROTO_WITHITEM___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x7379D60)

namespace Proto
{
	inline static constexpr unsigned int WithItem___c_TypeDefinitionIndex = 27347;

	class WithItem___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(WithItem___c_TypeDefinitionIndex)->GetStaticField(0x1DC50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WITHITEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WITHITEM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WITHITEM___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
