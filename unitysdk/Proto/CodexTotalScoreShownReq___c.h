#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CODEXTOTALSCORESHOWNREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D402B0)
#define PROTO_CODEXTOTALSCORESHOWNREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D402F0)
#define PROTO_CODEXTOTALSCORESHOWNREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x7D40300)

namespace Proto
{
	inline static constexpr unsigned int CodexTotalScoreShownReq___c_TypeDefinitionIndex = 38943;

	class CodexTotalScoreShownReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CodexTotalScoreShownReq___c_TypeDefinitionIndex)->GetStaticField(0x1F198, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
