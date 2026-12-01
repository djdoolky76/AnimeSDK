#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIAdaptData_FIABOBHOHFB.h"
#include "unitysdk/MoleMole/UIAdaptData_PHPKEKEHGNO.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_UIADAPTDATA_KAGNPOIKDOB_OFFSET UNITYSDK_OFFSET(0x1B48A0E0)
#define MOLEMOLE_UIADAPTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B48A0D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIAdaptData_TypeDefinitionIndex = 47803;

	class UIAdaptData : public ::System::Object
	{
	public:
		::MoleMole::UIAdaptData_FIABOBHOHFB ipadAdjustMode; // 0x10
		::System::Boolean ipadAdjustNeedUniqueBlackEdge; // 0x14
		::System::Byte _padding0[0x3];
		::MoleMole::UIAdaptData_PHPKEKEHGNO iphoneXAdjustMode; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIADAPTDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean KAGNPOIKDOB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIADAPTDATA_KAGNPOIKDOB_OFFSET))(this);
		}
	};
}
