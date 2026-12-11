#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x73E4680)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x73E46C0)
#define HYGPROTOTOOL_BNPCTRACKERSERVERCFG___C___CCTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x73E46D0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int BNpcTrackerServerCfg___c_TypeDefinitionIndex = 37262;

	class BNpcTrackerServerCfg___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BNpcTrackerServerCfg___c_TypeDefinitionIndex)->GetStaticField(0x1DCB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__53_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BNPCTRACKERSERVERCFG___C___CCTOR_B__53_0_OFFSET))(this);
		}
	};
}
