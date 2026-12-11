#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C7F530)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C7F570)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6C7F580)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerSetRecommendUidVisitRsp___c_TypeDefinitionIndex = 34026;

	class SocialPlayerSetRecommendUidVisitRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerSetRecommendUidVisitRsp___c_TypeDefinitionIndex)->GetStaticField(0x1A4A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
