#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BKDCOOGMAAE;
class MJJBOGDNLGL;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIACTIVITYBATTLEYCLPAGECONTROLLER___C__DISPLAYCLASS57_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B46E4D0)
#define MOLEMOLE_UIACTIVITYBATTLEYCLPAGECONTROLLER___C__DISPLAYCLASS57_0__ONOPENSTYLISHRECORD_B__0_OFFSET UNITYSDK_OFFSET(0x1B46E4E0)
#define MOLEMOLE_UIACTIVITYBATTLEYCLPAGECONTROLLER___C__DISPLAYCLASS57_0__ONOPENSTYLISHRECORD_B__1_OFFSET UNITYSDK_OFFSET(0x1B46EE00)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityBattleYCLPageController___c__DisplayClass57_0_TypeDefinitionIndex = 57112;

	class UIActivityBattleYCLPageController___c__DisplayClass57_0 : public ::System::Object
	{
	public:
		::System::Func_2<::BKDCOOGMAAE*, ::System::Boolean>* __9__1; // 0x10
		::System::Int32 questID; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBATTLEYCLPAGECONTROLLER___C__DISPLAYCLASS57_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnOpenStylishRecord_b__0(::MJJBOGDNLGL* rsp)
		{
			return ((::System::Void(*)(::PVOID, ::MJJBOGDNLGL*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBATTLEYCLPAGECONTROLLER___C__DISPLAYCLASS57_0__ONOPENSTYLISHRECORD_B__0_OFFSET))(this, rsp);
		}

		::System::Boolean _OnOpenStylishRecord_b__1(::BKDCOOGMAAE* match)
		{
			return ((::System::Boolean(*)(::PVOID, ::BKDCOOGMAAE*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYBATTLEYCLPAGECONTROLLER___C__DISPLAYCLASS57_0__ONOPENSTYLISHRECORD_B__1_OFFSET))(this, match);
		}
	};
}
