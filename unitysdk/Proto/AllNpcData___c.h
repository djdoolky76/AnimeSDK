#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ALLNPCDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6362A50)
#define PROTO_ALLNPCDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6362A70)
#define PROTO_ALLNPCDATA___C___CCTOR_B__89_0_OFFSET UNITYSDK_OFFSET(0x6362A80)

namespace Proto
{
	inline static constexpr unsigned int AllNpcData___c_TypeDefinitionIndex = 29142;

	class AllNpcData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AllNpcData___c_TypeDefinitionIndex)->GetStaticField(0x12C60, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__89_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLNPCDATA___C___CCTOR_B__89_0_OFFSET))(this);
		}
	};
}
