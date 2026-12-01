#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HLGFFAGCDLM_CDGGJECINPB.h"

class JNHKEENAHLC;

#define MOLEMOLE_UICAMPIDLEPAGECONTROLLER___C__DISPLAYCLASS196_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A9EEBC0)
#define MOLEMOLE_UICAMPIDLEPAGECONTROLLER___C__DISPLAYCLASS196_0__REFRESHEXPREWARDNODEINFO_B__0_OFFSET UNITYSDK_OFFSET(0x1A9EEBD0)
#define MOLEMOLE_UICAMPIDLEPAGECONTROLLER___C__DISPLAYCLASS196_0__REFRESHEXPREWARDNODEINFO_B__1_OFFSET UNITYSDK_OFFSET(0x1A9EED40)

namespace MoleMole
{
	inline static constexpr unsigned int UICampIdlePageController___c__DisplayClass196_0_TypeDefinitionIndex = 48880;

	class UICampIdlePageController___c__DisplayClass196_0 : public ::System::Object
	{
	public:
		::System::Boolean hasTakeNormal; // 0x10
		::System::Boolean hasTakeUp; // 0x11
		::System::Boolean isUpAvatar; // 0x12

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMPIDLEPAGECONTROLLER___C__DISPLAYCLASS196_0__CTOR_OFFSET))(this);
		}

		::JNHKEENAHLC* _RefreshExpRewardNodeInfo_b__0(::HLGFFAGCDLM_CDGGJECINPB x)
		{
			return ((::JNHKEENAHLC*(*)(::PVOID, ::HLGFFAGCDLM_CDGGJECINPB))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMPIDLEPAGECONTROLLER___C__DISPLAYCLASS196_0__REFRESHEXPREWARDNODEINFO_B__0_OFFSET))(this, x);
		}

		::JNHKEENAHLC* _RefreshExpRewardNodeInfo_b__1(::HLGFFAGCDLM_CDGGJECINPB x)
		{
			return ((::JNHKEENAHLC*(*)(::PVOID, ::HLGFFAGCDLM_CDGGJECINPB))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMPIDLEPAGECONTROLLER___C__DISPLAYCLASS196_0__REFRESHEXPREWARDNODEINFO_B__1_OFFSET))(this, x);
		}
	};
}
