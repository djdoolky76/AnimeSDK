#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIBCFJLEAEJ.h"
#include "unitysdk/FLFFBKDHEHI.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define PEIDADAILGK_DCEJHFHNKAK_OFFSET UNITYSDK_OFFSET(0x1C5F2FB0)
#define PEIDADAILGK_JCNDPLDFBMN_OFFSET UNITYSDK_OFFSET(0x1C5F2EF0)
#define PEIDADAILGK_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x1C5F2E10)
#define PEIDADAILGK_NFJLCNPBMJK_OFFSET UNITYSDK_OFFSET(0x1C5F2E20)
#define PEIDADAILGK_ONDETACH_OFFSET UNITYSDK_OFFSET(0x1C5F2D80)
#define PEIDADAILGK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5F2DD0)

inline static constexpr unsigned int PEIDADAILGK_TypeDefinitionIndex = 68572;

class PEIDADAILGK
{
public:
	::System::Action_3<::Foundation::ViewObject::ViewObjectHandle, ::System::Int32, ::System::Action*>* AEFLIELGBHE; // 0x28
	::System::Action_2<::Foundation::ViewObject::ViewObjectHandle, ::FLFFBKDHEHI>* OJMKFOPCGAI; // 0x30
	::System::Action_2<::Foundation::ViewObject::ViewObjectHandle, ::EIBCFJLEAEJ>* JHFJMIIEFOP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEIDADAILGK__CTOR_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEIDADAILGK_ONDETACH_OFFSET))(this);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEIDADAILGK_MPFNOPELNAA_OFFSET))(this);
	}

	::System::Void NFJLCNPBMJK(::EIBCFJLEAEJ DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::PVOID, ::EIBCFJLEAEJ))((::PBYTE)hIl2Cpp + PEIDADAILGK_NFJLCNPBMJK_OFFSET))(this, DFAEJKIBHIJ);
	}

	::System::Void JCNDPLDFBMN(::System::Int32 HFDAAEKGDCK, ::System::Action* PKDHIENHJNI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + PEIDADAILGK_JCNDPLDFBMN_OFFSET))(this, HFDAAEKGDCK, PKDHIENHJNI);
	}

	::System::Void DCEJHFHNKAK(::FLFFBKDHEHI DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::PVOID, ::FLFFBKDHEHI))((::PBYTE)hIl2Cpp + PEIDADAILGK_DCEJHFHNKAK_OFFSET))(this, DFAEJKIBHIJ);
	}
};
