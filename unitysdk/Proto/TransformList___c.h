#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TRANSFORMLIST___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FC4740)
#define PROTO_TRANSFORMLIST___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6FC4760)
#define PROTO_TRANSFORMLIST___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x6FC4770)

namespace Proto
{
	inline static constexpr unsigned int TransformList___c_TypeDefinitionIndex = 35209;

	class TransformList___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TransformList___c_TypeDefinitionIndex)->GetStaticField(0x1BE88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRANSFORMLIST___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
