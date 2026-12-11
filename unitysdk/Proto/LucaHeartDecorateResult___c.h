#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LUCAHEARTDECORATERESULT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6544B90)
#define PROTO_LUCAHEARTDECORATERESULT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6544BD0)
#define PROTO_LUCAHEARTDECORATERESULT___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x6544BE0)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartDecorateResult___c_TypeDefinitionIndex = 30160;

	class LucaHeartDecorateResult___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartDecorateResult___c_TypeDefinitionIndex)->GetStaticField(0x14F90, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTDECORATERESULT___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
