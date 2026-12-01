#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AMPGCEFOPKH;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UISUIBIANTEMPLEHIVEBOXPAGECONTROLLER___C__DISPLAYCLASS29_1__CTOR_OFFSET UNITYSDK_OFFSET(0x184413D0)
#define MOLEMOLE_UISUIBIANTEMPLEHIVEBOXPAGECONTROLLER___C__DISPLAYCLASS29_1__ONCLICKBUYBTN_B__2_OFFSET UNITYSDK_OFFSET(0x184413E0)
#define MOLEMOLE_UISUIBIANTEMPLEHIVEBOXPAGECONTROLLER___C__DISPLAYCLASS29_1__ONCLICKBUYBTN_B__3_OFFSET UNITYSDK_OFFSET(0x184417B0)

namespace MoleMole
{
	inline static constexpr unsigned int UISuibianTempleHiveBoxPageController___c__DisplayClass29_1_TypeDefinitionIndex = 46645;

	template <typename T>
	class UISuibianTempleHiveBoxPageController___c__DisplayClass29_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* slotIdList; // 0x18
		::System::Action* __9__3; // 0x20
		::System::Int32 buddyID; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEHIVEBOXPAGECONTROLLER___C__DISPLAYCLASS29_1__CTOR_OFFSET))(this);
		}

		::System::Void _OnClickBuyBtn_b__2(::AMPGCEFOPKH* ret)
		{
			return ((::System::Void(*)(::PVOID, ::AMPGCEFOPKH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEHIVEBOXPAGECONTROLLER___C__DISPLAYCLASS29_1__ONCLICKBUYBTN_B__2_OFFSET))(this, ret);
		}

		::System::Void _OnClickBuyBtn_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEHIVEBOXPAGECONTROLLER___C__DISPLAYCLASS29_1__ONCLICKBUYBTN_B__3_OFFSET))(this);
		}
	};
}
