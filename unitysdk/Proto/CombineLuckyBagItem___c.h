#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_COMBINELUCKYBAGITEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D094C0)
#define PROTO_COMBINELUCKYBAGITEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D09500)
#define PROTO_COMBINELUCKYBAGITEM___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7D09510)

namespace Proto
{
	inline static constexpr unsigned int CombineLuckyBagItem___c_TypeDefinitionIndex = 38794;

	class CombineLuckyBagItem___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CombineLuckyBagItem___c_TypeDefinitionIndex)->GetStaticField(0x1F1A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGITEM___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
