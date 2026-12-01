#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HBCPCBDJODE;

#define MOLEMOLE_UICHATPLUSPAGECONTROLLER___C__DISPLAYCLASS46_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19C95780)
#define MOLEMOLE_UICHATPLUSPAGECONTROLLER___C__DISPLAYCLASS46_0__POSTVOICE_B__0_OFFSET UNITYSDK_OFFSET(0x19C95790)

namespace MoleMole
{
	inline static constexpr unsigned int UIChatPlusPageController___c__DisplayClass46_0_TypeDefinitionIndex = 39885;

	class UIChatPlusPageController___c__DisplayClass46_0 : public ::System::Object
	{
	public:
		::HBCPCBDJODE* endCallBack; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATPLUSPAGECONTROLLER___C__DISPLAYCLASS46_0__CTOR_OFFSET))(this);
		}

		::System::Void _PostVoice_b__0(::System::UInt32 pendingId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_UICHATPLUSPAGECONTROLLER___C__DISPLAYCLASS46_0__POSTVOICE_B__0_OFFSET))(this, pendingId);
		}
	};
}
