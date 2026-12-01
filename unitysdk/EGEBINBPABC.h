#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/LayerMaskStatic_DMIJIOJLIJJ.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/KLIIDHDALGD_CCBEIKDPKCN.h"
#include "unitysdk/NJBDEBPINDF.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FPFBCOMELAB;
class KLIIDHDALGD_BFAHLBKEIEL;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityAttackPattern; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EGEBINBPABC_AKAEDHIDCON_OFFSET UNITYSDK_OFFSET(0x156A6E30)
#define EGEBINBPABC_LOHCONAJKMJ_OFFSET UNITYSDK_OFFSET(0x156A69F0)
#define EGEBINBPABC_MHEPICCODOI_OFFSET UNITYSDK_OFFSET(0x156A67D0)
#define EGEBINBPABC_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x156A65B0)
#define EGEBINBPABC_POJNBODPCOI_OFFSET UNITYSDK_OFFSET(0x156A5E90)
#define EGEBINBPABC_PPGGFJDLOAL_OFFSET UNITYSDK_OFFSET(0x156A6070)
#define EGEBINBPABC__CTOR_OFFSET UNITYSDK_OFFSET(0x156A5D40)

inline static constexpr unsigned int EGEBINBPABC_TypeDefinitionIndex = 45239;

class EGEBINBPABC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* HOLPIHLNFAO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* FGGJODFAOMP; // 0x18
	::System::Collections::Generic::List_1<::System::Object*>* FDMIIIDEHDL; // 0x20
	::Unity::Collections::NativeArray_1<::System::Object*> CGNMIPANMAI; // 0x28
	::System::Byte _padding0[0x8];
	::System::Int32 LMICPPFJIKH; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGEBINBPABC__CTOR_OFFSET))(this);
	}

	::System::Void POJNBODPCOI(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* GOPIEPILDJH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*))((::PBYTE)hIl2Cpp + EGEBINBPABC_POJNBODPCOI_OFFSET))(this, GOPIEPILDJH);
	}

	::System::Void PPGGFJDLOAL(::System::Int32 CHGKHNICBMB, ::KLIIDHDALGD_CCBEIKDPKCN& PHHDCIKMJBO, ::System::Single IIMLEJPHMBC, ::KLIIDHDALGD_BFAHLBKEIEL* COFDFPOPJML, ::MoleMole::Battle::Entity* NMINECBHHMN, ::System::Single IIJILLBLPPG, ::System::Single GCLGPANBPLF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::KLIIDHDALGD_CCBEIKDPKCN&, ::System::Single, ::KLIIDHDALGD_BFAHLBKEIEL*, ::MoleMole::Battle::Entity*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EGEBINBPABC_PPGGFJDLOAL_OFFSET))(this, CHGKHNICBMB, PHHDCIKMJBO, IIMLEJPHMBC, COFDFPOPJML, NMINECBHHMN, IIJILLBLPPG, GCLGPANBPLF);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGEBINBPABC_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void MHEPICCODOI(::System::Int32 FEDHEBDEOGI, ::System::Collections::Generic::List_1<::System::Object*>* MNGFHDFNJLC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EGEBINBPABC_MHEPICCODOI_OFFSET))(this, FEDHEBDEOGI, MNGFHDFNJLC);
	}

	::System::Void LOHCONAJKMJ(::System::Int32 CHGKHNICBMB, ::MoleMole::Config::ConfigEntityAttackPattern* DKPGFFAJAAB, ::FPFBCOMELAB* NLPFPBNMJCI, ::MoleMole::Battle::Entity* IGGLFNJMIMD, ::UnityEngine::LayerMask BHCLJOJLOGO, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ DFIAOELMIHC, ::System::Boolean BCPNEKELHOF, ::Il2CppArray<::System::String*>* JIABBLMPECO, ::NJBDEBPINDF BKMJCCMLIDF, ::System::Boolean DKBCKLMNAAG, ::UnityEngine::Vector3 DOHIKLFHILD, ::UnityEngine::Quaternion ICBDOKDIBII, ::System::Boolean FGDIOHAJIDL, ::System::UInt32 FJNEDCNLLDG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Config::ConfigEntityAttackPattern*, ::FPFBCOMELAB*, ::MoleMole::Battle::Entity*, ::UnityEngine::LayerMask, ::MoleMole::LayerMaskStatic_DMIJIOJLIJJ, ::System::Boolean, ::Il2CppArray<::System::String*>*, ::NJBDEBPINDF, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + EGEBINBPABC_LOHCONAJKMJ_OFFSET))(this, CHGKHNICBMB, DKPGFFAJAAB, NLPFPBNMJCI, IGGLFNJMIMD, BHCLJOJLOGO, DFIAOELMIHC, BCPNEKELHOF, JIABBLMPECO, BKMJCCMLIDF, DKBCKLMNAAG, DOHIKLFHILD, ICBDOKDIBII, FGDIOHAJIDL, FJNEDCNLLDG);
	}

	::System::Void AKAEDHIDCON()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGEBINBPABC_AKAEDHIDCON_OFFSET))(this);
	}
};
