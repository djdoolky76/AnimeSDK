#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_PERFORMANCEWATCHERCHANGEEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC937320)
#define HYGPROTOTOOL_CONDITION_PERFORMANCEWATCHERCHANGEEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC937340)
#define HYGPROTOTOOL_CONDITION_PERFORMANCEWATCHERCHANGEEXTENSION___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0xC937350)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int PerformanceWatcherChangeExtension___c_TypeDefinitionIndex = 14932;

	class PerformanceWatcherChangeExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PerformanceWatcherChangeExtension___c_TypeDefinitionIndex)->GetStaticField(0xFBD8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMANCEWATCHERCHANGEEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMANCEWATCHERCHANGEEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_PERFORMANCEWATCHERCHANGEEXTENSION___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
