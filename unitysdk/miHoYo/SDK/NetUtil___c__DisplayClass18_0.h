#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_SDK_NETUTIL___C__DISPLAYCLASS18_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1402D100)
#define MIHOYO_SDK_NETUTIL___C__DISPLAYCLASS18_0__PERFORMHTTPREQUEST_B__0_OFFSET UNITYSDK_OFFSET(0x14030A20)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int NetUtil___c__DisplayClass18_0_TypeDefinitionIndex = 45024;

	class NetUtil___c__DisplayClass18_0 : public ::System::Object
	{
	public:
		::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>* completeCallback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL___C__DISPLAYCLASS18_0__CTOR_OFFSET))(this);
		}

		::System::Void _PerformHttpRequest_b__0(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A84527B535DA5F34, ::System::String* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL___C__DISPLAYCLASS18_0__PERFORMHTTPREQUEST_B__0_OFFSET))(this, A84527B535DA5F34, A936280392CF0003);
		}
	};
}
