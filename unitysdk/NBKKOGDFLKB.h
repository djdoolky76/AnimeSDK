#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Buff/GameplayEffectModifier.h"
#include "unitysdk/HPNNDIBLEFI.h"
#include "unitysdk/PEJBFEJLOPM.h"
#include "unitysdk/System/Object.h"

class NLFHHHJODEG;
namespace Foundation { class IEntity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NBKKOGDFLKB_BDCLANOOLAA_OFFSET UNITYSDK_OFFSET(0x20529E90)
#define NBKKOGDFLKB_BOIFNOOOCCP_OFFSET UNITYSDK_OFFSET(0x20529E70)
#define NBKKOGDFLKB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2051FC60)
#define NBKKOGDFLKB_DKODKNLGFNL_OFFSET UNITYSDK_OFFSET(0x20529E10)
#define NBKKOGDFLKB_DLHEDHHAJNN_OFFSET UNITYSDK_OFFSET(0x20529E00)
#define NBKKOGDFLKB_EKMDANIKGHI_OFFSET UNITYSDK_OFFSET(0x2051E260)
#define NBKKOGDFLKB_FAAAKIKPPBG_OFFSET UNITYSDK_OFFSET(0x2051DFC0)
#define NBKKOGDFLKB_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x2051DE70)
#define NBKKOGDFLKB_FGDMIGLDKIB_OFFSET UNITYSDK_OFFSET(0x2051EA60)
#define NBKKOGDFLKB_GAMJBBDPADJ_OFFSET UNITYSDK_OFFSET(0x20529E30)
#define NBKKOGDFLKB_HBDKBEEDIIE_OFFSET UNITYSDK_OFFSET(0x20529E80)
#define NBKKOGDFLKB_HCGPAPAGBPG_OFFSET UNITYSDK_OFFSET(0x20529E40)
#define NBKKOGDFLKB_HEGAIGAMPMD_OFFSET UNITYSDK_OFFSET(0x2051FC10)
#define NBKKOGDFLKB_HKILGEJPCBB_OFFSET UNITYSDK_OFFSET(0x20529EC0)
#define NBKKOGDFLKB_ILCGDOLKILL_OFFSET UNITYSDK_OFFSET(0x20529980)
#define NBKKOGDFLKB_IMAAOFFOEBN_OFFSET UNITYSDK_OFFSET(0x20529E60)
#define NBKKOGDFLKB_IPEKHGFINMM_OFFSET UNITYSDK_OFFSET(0x20529DE0)
#define NBKKOGDFLKB_IPEMFJLFFDK_OFFSET UNITYSDK_OFFSET(0x20529EA0)
#define NBKKOGDFLKB_JKAHBGENFKB_OFFSET UNITYSDK_OFFSET(0x20529DF0)
#define NBKKOGDFLKB_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x2051DF40)
#define NBKKOGDFLKB_KGPCHIEFINA_OFFSET UNITYSDK_OFFSET(0x20529E20)
#define NBKKOGDFLKB_KIFPPHHOAPG_OFFSET UNITYSDK_OFFSET(0x20529E50)
#define NBKKOGDFLKB_LNMLPMOKKFD_OFFSET UNITYSDK_OFFSET(0x20529EB0)
#define NBKKOGDFLKB_MMMDBBMPENH_OFFSET UNITYSDK_OFFSET(0x20529970)
#define NBKKOGDFLKB_NECENBCCHLB_OFFSET UNITYSDK_OFFSET(0x20529990)
#define NBKKOGDFLKB_NNAEJFNDEGP_OFFSET UNITYSDK_OFFSET(0x20521890)
#define NBKKOGDFLKB_PEBCOJNGAFB_OFFSET UNITYSDK_OFFSET(0x20529960)
#define NBKKOGDFLKB__CTOR_OFFSET UNITYSDK_OFFSET(0x20529950)

inline static constexpr unsigned int NBKKOGDFLKB_TypeDefinitionIndex = 19342;

class NBKKOGDFLKB : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* FBEGKLKGBAH; // 0x10
	::System::Collections::Generic::Dictionary_2<::HPNNDIBLEFI, ::System::Single>* _DKFLICAAAGO_k__BackingField; // 0x18
	::System::Collections::Generic::Dictionary_2<::HPNNDIBLEFI, ::System::Single>* _BHGJPCMHBHP_k__BackingField; // 0x20
	::NLFHHHJODEG* _IMOAEAEMAGD_k__BackingField; // 0x28
	::Foundation::IEntity* _JIHIEACCCCD_k__BackingField; // 0x30
	::Foundation::IEntity* _HAMHGNOIGJF_k__BackingField; // 0x38
	::System::Collections::Generic::List_1<::Foundation::Buff::GameplayEffectModifier>* _KELGNDMHPJM_k__BackingField; // 0x40
	::System::Int32 _LDKGJHEGCMN_k__BackingField; // 0x48
	::System::Boolean _DEIICBLECBG_k__BackingField; // 0x4C
	::System::Byte _padding0[0x3];
	::PEJBFEJLOPM _MMNGEBJEEDO_k__BackingField; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKKOGDFLKB__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_DISPOSE_OFFSET))(this);
	}

	::System::Boolean PEBCOJNGAFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_PEBCOJNGAFB_OFFSET))(this);
	}

	::System::Void EKMDANIKGHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_EKMDANIKGHI_OFFSET))(this);
	}

	::NBKKOGDFLKB* FAAAKIKPPBG(::System::Collections::Generic::List_1<::Foundation::Buff::GameplayEffectModifier>* LPEFNAALALB)
	{
		return ((::NBKKOGDFLKB*(*)(::PVOID, ::System::Collections::Generic::List_1<::Foundation::Buff::GameplayEffectModifier>*))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_FAAAKIKPPBG_OFFSET))(this, LPEFNAALALB);
	}

	::PEJBFEJLOPM MMMDBBMPENH()
	{
		return ((::PEJBFEJLOPM(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_MMMDBBMPENH_OFFSET))(this);
	}

	::System::Void ILCGDOLKILL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_ILCGDOLKILL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FGDMIGLDKIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_FGDMIGLDKIB_OFFSET))(this);
	}

	::System::Void IPEKHGFINMM(::System::Collections::Generic::List_1<::Foundation::Buff::GameplayEffectModifier>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Foundation::Buff::GameplayEffectModifier>*))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_IPEKHGFINMM_OFFSET))(this, HNKPIJBBEMN);
	}

	::NLFHHHJODEG* JKAHBGENFKB()
	{
		return ((::NLFHHHJODEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_JKAHBGENFKB_OFFSET))(this);
	}

	::System::Void DLHEDHHAJNN(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_DLHEDHHAJNN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DKODKNLGFNL(::PEJBFEJLOPM HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::PEJBFEJLOPM))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_DKODKNLGFNL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 KGPCHIEFINA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_KGPCHIEFINA_OFFSET))(this);
	}

	::System::Void GAMJBBDPADJ(::System::Collections::Generic::Dictionary_2<::HPNNDIBLEFI, ::System::Single>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::HPNNDIBLEFI, ::System::Single>*))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_GAMJBBDPADJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::Foundation::IEntity* HCGPAPAGBPG()
	{
		return ((::Foundation::IEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_HCGPAPAGBPG_OFFSET))(this);
	}

	::System::Void KIFPPHHOAPG(::Foundation::IEntity* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::IEntity*))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_KIFPPHHOAPG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::Dictionary_2<::HPNNDIBLEFI, ::System::Single>* IMAAOFFOEBN()
	{
		return ((::System::Collections::Generic::Dictionary_2<::HPNNDIBLEFI, ::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_IMAAOFFOEBN_OFFSET))(this);
	}

	::System::Void HEGAIGAMPMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_HEGAIGAMPMD_OFFSET))(this);
	}

	::System::Void BOIFNOOOCCP(::Foundation::IEntity* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::IEntity*))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_BOIFNOOOCCP_OFFSET))(this, HNKPIJBBEMN);
	}

	::Foundation::IEntity* HBDKBEEDIIE()
	{
		return ((::Foundation::IEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_HBDKBEEDIIE_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::HPNNDIBLEFI, ::System::Single>* BDCLANOOLAA()
	{
		return ((::System::Collections::Generic::Dictionary_2<::HPNNDIBLEFI, ::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_BDCLANOOLAA_OFFSET))(this);
	}

	::System::Void IPEMFJLFFDK(::System::Collections::Generic::Dictionary_2<::HPNNDIBLEFI, ::System::Single>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::HPNNDIBLEFI, ::System::Single>*))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_IPEMFJLFFDK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NECENBCCHLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_NECENBCCHLB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::Foundation::Buff::GameplayEffectModifier>* LNMLPMOKKFD()
	{
		return ((::System::Collections::Generic::List_1<::Foundation::Buff::GameplayEffectModifier>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_LNMLPMOKKFD_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::Foundation::IEntity* KBOLAOHHOPB, ::Foundation::IEntity* FJMKJNLDGLJ, ::NLFHHHJODEG* GMDNENJDOCC)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::IEntity*, ::Foundation::IEntity*, ::NLFHHHJODEG*))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_KBMCCJFGBFI_OFFSET))(this, KBOLAOHHOPB, FJMKJNLDGLJ, GMDNENJDOCC);
	}

	static ::NBKKOGDFLKB* FCMCFAJKCED()
	{
		return ((::NBKKOGDFLKB*(*)())((::PBYTE)hIl2Cpp + NBKKOGDFLKB_FCMCFAJKCED_OFFSET))();
	}

	::System::Void NNAEJFNDEGP(::System::String* NEMKIJAJPDC, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_NNAEJFNDEGP_OFFSET))(this, NEMKIJAJPDC, HNKPIJBBEMN);
	}

	::System::Void HKILGEJPCBB(::NLFHHHJODEG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFHHHJODEG*))((::PBYTE)hIl2Cpp + NBKKOGDFLKB_HKILGEJPCBB_OFFSET))(this, HNKPIJBBEMN);
	}
};
