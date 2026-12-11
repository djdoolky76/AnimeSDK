#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CODEXTAKESUITEREWARDREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D9AB50)
#define PROTO_CODEXTAKESUITEREWARDREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6D9AB90)
#define PROTO_CODEXTAKESUITEREWARDREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6D9ABA0)

namespace Proto
{
	inline static constexpr unsigned int CodexTakeSuiteRewardReq___c_TypeDefinitionIndex = 26884;

	class CodexTakeSuiteRewardReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CodexTakeSuiteRewardReq___c_TypeDefinitionIndex)->GetStaticField(0x1AD18, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
