#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SHAREDMOMENTKEEPINGGROUPCONFIG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AA30A0)
#define HYGPROTOTOOL_SHAREDMOMENTKEEPINGGROUPCONFIG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6AA30E0)
#define HYGPROTOTOOL_SHAREDMOMENTKEEPINGGROUPCONFIG___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x6AA30F0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SharedMomentKeepingGroupConfig___c_TypeDefinitionIndex = 33201;

	class SharedMomentKeepingGroupConfig___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SharedMomentKeepingGroupConfig___c_TypeDefinitionIndex)->GetStaticField(0x19090, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTKEEPINGGROUPCONFIG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTKEEPINGGROUPCONFIG___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHAREDMOMENTKEEPINGGROUPCONFIG___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
