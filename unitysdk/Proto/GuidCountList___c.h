#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GUIDCOUNTLIST___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x72D2F70)
#define PROTO_GUIDCOUNTLIST___C__CTOR_OFFSET UNITYSDK_OFFSET(0x72D2FB0)
#define PROTO_GUIDCOUNTLIST___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x72D2FC0)

namespace Proto
{
	inline static constexpr unsigned int GuidCountList___c_TypeDefinitionIndex = 36957;

	class GuidCountList___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GuidCountList___c_TypeDefinitionIndex)->GetStaticField(0x1D628, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTLIST___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
