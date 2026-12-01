#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowPieceRepresentType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/UnityEngine/Vector4.h"

class JCMAGMDLMIJ;
class LOGKGHOKKFF;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class Texture; }

#define GJCJELCDGDK_ACEPMFDJNPD_OFFSET UNITYSDK_OFFSET(0x1170D560)
#define GJCJELCDGDK_AFBHFONAPFD_OFFSET UNITYSDK_OFFSET(0x1170CEE0)
#define GJCJELCDGDK_ALLJIOFKLMP_OFFSET UNITYSDK_OFFSET(0x1170CB60)
#define GJCJELCDGDK_BJFPDLDALHO_OFFSET UNITYSDK_OFFSET(0x1170CD20)
#define GJCJELCDGDK_CEOIEEDEMNJ_OFFSET UNITYSDK_OFFSET(0x1170CD80)
#define GJCJELCDGDK_DCCGBNJDCCB_OFFSET UNITYSDK_OFFSET(0x1170C920)
#define GJCJELCDGDK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1170C5E0)
#define GJCJELCDGDK_DJJMPHAMHIP_OFFSET UNITYSDK_OFFSET(0x1170D410)
#define GJCJELCDGDK_ECCKDKPJOHI_OFFSET UNITYSDK_OFFSET(0x1170CAE0)
#define GJCJELCDGDK_FLMAODFLIGP_OFFSET UNITYSDK_OFFSET(0x1170D140)
#define GJCJELCDGDK_GIEODFGFBMK_OFFSET UNITYSDK_OFFSET(0x1170CEC0)
#define GJCJELCDGDK_IADANKEGMCI_OFFSET UNITYSDK_OFFSET(0x1170D2A0)
#define GJCJELCDGDK_MIEMFEHOLMM_OFFSET UNITYSDK_OFFSET(0x1170D030)
#define GJCJELCDGDK_MJIPEFMHOON_OFFSET UNITYSDK_OFFSET(0x1170CE40)
#define GJCJELCDGDK_OELFDEBMEAA_OFFSET UNITYSDK_OFFSET(0x1170C830)
#define GJCJELCDGDK_OGNOPCJJMOL_OFFSET UNITYSDK_OFFSET(0x1170C730)
#define GJCJELCDGDK__CTOR_OFFSET UNITYSDK_OFFSET(0x1170C8C0)

inline static constexpr unsigned int GJCJELCDGDK_TypeDefinitionIndex = 88654;

class GJCJELCDGDK : public ::System::Object
{
public:
	::Il2CppArray<::JCMAGMDLMIJ*>* JPKDEMLLHHE; // 0x10
	::System::Threading::CancellationTokenSource* KDCFLCLPNJB; // 0x18
	::System::Action_2<::UnityEngine::Texture*, ::System::Int32>* IBLIGAKIPFN; // 0x20
	::System::Action_2<::UnityEngine::Texture*, ::System::Int32>* KJABICJPGBD; // 0x28
	::MoleMole::HollowPieceRepresentType NEBNJHAFPNC; // 0x30
	::MoleMole::HollowChessboard::HollowCell _BLLMLCNFNAM_k__BackingField; // 0x34

	::System::Void _ctor(::MoleMole::HollowPieceRepresentType CDJPIAOCDLB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowPieceRepresentType))((::PBYTE)hIl2Cpp + GJCJELCDGDK__CTOR_OFFSET))(this, CDJPIAOCDLB);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCJELCDGDK_DISPOSE_OFFSET))(this);
	}

	::JCMAGMDLMIJ* ECCKDKPJOHI()
	{
		return ((::JCMAGMDLMIJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCJELCDGDK_ECCKDKPJOHI_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask ALLJIOFKLMP(::System::Boolean GCLAPDBPADC, ::System::String* PNMFOKAHPHG, ::System::Boolean HPJAJLJEOJL, ::System::Action_1<::LOGKGHOKKFF*>* JKAJAKKDJDP, ::System::Action_1<::LOGKGHOKKFF*>* MFJDDAMMHLM, ::System::Action_1<::LOGKGHOKKFF*>* PLEHDPAHEJC, ::System::Action* FOMKBNHKEKA, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Boolean, ::System::String*, ::System::Boolean, ::System::Action_1<::LOGKGHOKKFF*>*, ::System::Action_1<::LOGKGHOKKFF*>*, ::System::Action_1<::LOGKGHOKKFF*>*, ::System::Action*, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + GJCJELCDGDK_ALLJIOFKLMP_OFFSET))(this, GCLAPDBPADC, PNMFOKAHPHG, HPJAJLJEOJL, JKAJAKKDJDP, MFJDDAMMHLM, PLEHDPAHEJC, FOMKBNHKEKA, NFFGCGIEKIO);
	}

	::System::Boolean OELFDEBMEAA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCJELCDGDK_OELFDEBMEAA_OFFSET))(this);
	}

	::System::Void BJFPDLDALHO(::System::Action_2<::UnityEngine::Texture*, ::System::Int32>* MJKJCDAHALI, ::System::Action_2<::UnityEngine::Texture*, ::System::Int32>* BCINLNLKLKF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::Texture*, ::System::Int32>*, ::System::Action_2<::UnityEngine::Texture*, ::System::Int32>*))((::PBYTE)hIl2Cpp + GJCJELCDGDK_BJFPDLDALHO_OFFSET))(this, MJKJCDAHALI, BCINLNLKLKF);
	}

	::System::Boolean CEOIEEDEMNJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCJELCDGDK_CEOIEEDEMNJ_OFFSET))(this);
	}

	::JCMAGMDLMIJ* MJIPEFMHOON()
	{
		return ((::JCMAGMDLMIJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCJELCDGDK_MJIPEFMHOON_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowCell GIEODFGFBMK()
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCJELCDGDK_GIEODFGFBMK_OFFSET))(this);
	}

	::System::Int32 AFBHFONAPFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCJELCDGDK_AFBHFONAPFD_OFFSET))(this);
	}

	::UnityEngine::Vector4 MIEMFEHOLMM()
	{
		return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCJELCDGDK_MIEMFEHOLMM_OFFSET))(this);
	}

	::System::Void FLMAODFLIGP(::JCMAGMDLMIJ* FIMKNHPEOGL, ::JCMAGMDLMIJ* GAKLHFGIBOA)
	{
		return ((::System::Void(*)(::PVOID, ::JCMAGMDLMIJ*, ::JCMAGMDLMIJ*))((::PBYTE)hIl2Cpp + GJCJELCDGDK_FLMAODFLIGP_OFFSET))(this, FIMKNHPEOGL, GAKLHFGIBOA);
	}

	::System::Void OGNOPCJJMOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCJELCDGDK_OGNOPCJJMOL_OFFSET))(this);
	}

	::System::Int64 IADANKEGMCI()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCJELCDGDK_IADANKEGMCI_OFFSET))(this);
	}

	::System::Void DCCGBNJDCCB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCJELCDGDK_DCCGBNJDCCB_OFFSET))(this);
	}

	::System::Int32 DJJMPHAMHIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCJELCDGDK_DJJMPHAMHIP_OFFSET))(this);
	}

	::System::Void ACEPMFDJNPD(::MoleMole::HollowChessboard::HollowCell HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + GJCJELCDGDK_ACEPMFDJNPD_OFFSET))(this, HNKPIJBBEMN);
	}
};
