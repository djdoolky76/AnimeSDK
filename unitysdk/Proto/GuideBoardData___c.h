#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GUIDEBOARDDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67B4970)
#define PROTO_GUIDEBOARDDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x67B4990)
#define PROTO_GUIDEBOARDDATA___C___CCTOR_B__41_0_OFFSET UNITYSDK_OFFSET(0x67B49A0)

namespace Proto
{
	inline static constexpr unsigned int GuideBoardData___c_TypeDefinitionIndex = 31649;

	class GuideBoardData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GuideBoardData___c_TypeDefinitionIndex)->GetStaticField(0x16AF0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__41_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA___C___CCTOR_B__41_0_OFFSET))(this);
		}
	};
}
