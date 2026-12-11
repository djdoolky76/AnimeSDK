#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x66E9420)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x66E9460)
#define PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x66E9470)

namespace Proto
{
	inline static constexpr unsigned int SocialStrangerRecommendPullQuery___c_TypeDefinitionIndex = 31126;

	class SocialStrangerRecommendPullQuery___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SocialStrangerRecommendPullQuery___c_TypeDefinitionIndex)->GetStaticField(0x167B0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALSTRANGERRECOMMENDPULLQUERY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
