#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLCCHPEJCAA.h"
#include "unitysdk/OMENOJBHOFG.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EOFBGJCALKM.h"

class NGEMEBAJPFC;
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { template <typename T1, typename T2> class ConditionalWeakTable_2; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define DLEBFIKICFP_ADBHIMCNPGD_OFFSET UNITYSDK_OFFSET(0x12EEE9D0)
#define DLEBFIKICFP_BDMLGNCDJIN_1_OFFSET UNITYSDK_OFFSET(0x12EEDAF0)
#define DLEBFIKICFP_BDMLGNCDJIN_OFFSET UNITYSDK_OFFSET(0x12EED320)
#define DLEBFIKICFP_BFNCDLIJFHH_OFFSET UNITYSDK_OFFSET(0x12EEEA70)
#define DLEBFIKICFP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x12EECAD0)
#define DLEBFIKICFP_EEBHLAHNCLC_OFFSET UNITYSDK_OFFSET(0x12EEEBE0)
#define DLEBFIKICFP_HFCAHPADLFJ_OFFSET UNITYSDK_OFFSET(0x12EEEB80)
#define DLEBFIKICFP_IKLPNPDNJOP_OFFSET UNITYSDK_OFFSET(0x12EEE3E0)
#define DLEBFIKICFP_JFALOPHGHCD_OFFSET UNITYSDK_OFFSET(0x12EEEC90)
#define DLEBFIKICFP_LEJCMMJODNH_OFFSET UNITYSDK_OFFSET(0x12EEE730)
#define DLEBFIKICFP_MNKFJJOFEKB_OFFSET UNITYSDK_OFFSET(0x12EEE820)
#define DLEBFIKICFP_OIOKNJJJHME_OFFSET UNITYSDK_OFFSET(0x12EEE5E0)
#define DLEBFIKICFP_ONCREATE_OFFSET UNITYSDK_OFFSET(0x12EEC450)
#define DLEBFIKICFP__CCTOR_OFFSET UNITYSDK_OFFSET(0x12EED310)
#define DLEBFIKICFP__CTOR_OFFSET UNITYSDK_OFFSET(0x12EED150)

inline static constexpr unsigned int DLEBFIKICFP_TypeDefinitionIndex = 40939;

class DLEBFIKICFP
{
public:
	static ::System::Boolean* StaticGet_FKGKLCIDFGJ()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DLEBFIKICFP_TypeDefinitionIndex)->GetStaticField(0x10510);
	}
	::System::Collections::Generic::Dictionary_2<::LLCCHPEJCAA, ::NGEMEBAJPFC*>* KLBABDPIKGD; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>, ::System::ValueTuple_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>>* JIKAAHNMGJJ; // 0x18
	::NGEMEBAJPFC* CGAMOEDDLMF; // 0x20
	::System::Runtime::CompilerServices::ConditionalWeakTable_2<::UnityEngine::RectTransform*, ::Il2CppArray<::UnityEngine::Vector3>*>* BJEFIADBLDO; // 0x28
	::System::Boolean IDMPOIMFKGF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLEBFIKICFP__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DLEBFIKICFP__CCTOR_OFFSET))();
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLEBFIKICFP_ONCREATE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLEBFIKICFP_DISPOSE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::EOFBGJCALKM>* BDMLGNCDJIN(::System::Collections::Generic::IEnumerable_1<::System::Object*>* GPILDKBHIGC, ::System::Boolean DFPOEHBGNML)
	{
		return ((::System::Collections::Generic::List_1<::EOFBGJCALKM>*(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DLEBFIKICFP_BDMLGNCDJIN_OFFSET))(this, GPILDKBHIGC, DFPOEHBGNML);
	}

	::EOFBGJCALKM BDMLGNCDJIN_1(::OMENOJBHOFG ODDEFMEMLBN, ::UnityEngine::RectTransform* CEDHKPOKMKM, ::System::Boolean DFPOEHBGNML, ::System::Collections::Generic::List_1<::UnityEngine::CanvasGroup*>* LGMNCCPLKCN, ::System::Boolean& GJAJLMAANBG)
	{
		return ((::EOFBGJCALKM(*)(::PVOID, ::OMENOJBHOFG, ::UnityEngine::RectTransform*, ::System::Boolean, ::System::Collections::Generic::List_1<::UnityEngine::CanvasGroup*>*, ::System::Boolean&))((::PBYTE)hIl2Cpp + DLEBFIKICFP_BDMLGNCDJIN_1_OFFSET))(this, ODDEFMEMLBN, CEDHKPOKMKM, DFPOEHBGNML, LGMNCCPLKCN, GJAJLMAANBG);
	}

	::NGEMEBAJPFC* IKLPNPDNJOP(::LLCCHPEJCAA EDLHIBBHHIK)
	{
		return ((::NGEMEBAJPFC*(*)(::PVOID, ::LLCCHPEJCAA))((::PBYTE)hIl2Cpp + DLEBFIKICFP_IKLPNPDNJOP_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void OIOKNJJJHME(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DLEBFIKICFP_OIOKNJJJHME_OFFSET))(this, JKPKOLGAMFD);
	}

	::LLCCHPEJCAA LEJCMMJODNH()
	{
		return ((::LLCCHPEJCAA(*)(::PVOID))((::PBYTE)hIl2Cpp + DLEBFIKICFP_LEJCMMJODNH_OFFSET))(this);
	}

	::System::Void MNKFJJOFEKB(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DLEBFIKICFP_MNKFJJOFEKB_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void ADBHIMCNPGD(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DLEBFIKICFP_ADBHIMCNPGD_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void HFCAHPADLFJ(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DLEBFIKICFP_HFCAHPADLFJ_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void EEBHLAHNCLC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLEBFIKICFP_EEBHLAHNCLC_OFFSET))(this);
	}

	::System::Void BFNCDLIJFHH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLEBFIKICFP_BFNCDLIJFHH_OFFSET))(this);
	}

	::System::Void JFALOPHGHCD(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + DLEBFIKICFP_JFALOPHGHCD_OFFSET))(this, HICIJLFGCNL);
	}
};
