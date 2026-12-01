#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAHHAALPBIE.h"
#include "unitysdk/BCGILIIMKMK.h"
#include "unitysdk/BOJAPGEJOHM.h"
#include "unitysdk/Foundation/Buff/GameplayEffectModifier.h"
#include "unitysdk/NPOEHBCGMMB_JBEGLKMFJMM.h"
#include "unitysdk/OJPHDGOKNLH.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NPOEHBCGMMB.h"

class NBKKOGDFLKB;
class NLFHHHJODEG;
namespace Foundation { class IEntity; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KKLHGFFAPPM_BOIFNOOOCCP_OFFSET UNITYSDK_OFFSET(0x205289A0)
#define KKLHGFFAPPM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20527D90)
#define KKLHGFFAPPM_FDAAOOONMKE_OFFSET UNITYSDK_OFFSET(0x20528500)
#define KKLHGFFAPPM_FHPLDKHNILB_OFFSET UNITYSDK_OFFSET(0x20527F30)
#define KKLHGFFAPPM_HBDKBEEDIIE_OFFSET UNITYSDK_OFFSET(0x20527F10)
#define KKLHGFFAPPM_HIODKGFIBKH_OFFSET UNITYSDK_OFFSET(0x20527F20)
#define KKLHGFFAPPM_HKKJBBANCFD_OFFSET UNITYSDK_OFFSET(0x205285E0)
#define KKLHGFFAPPM_IGODFJKGBFG_OFFSET UNITYSDK_OFFSET(0x205286B0)
#define KKLHGFFAPPM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x20527F40)
#define KKLHGFFAPPM_KNEGLGPKPLG_OFFSET UNITYSDK_OFFSET(0x20528690)
#define KKLHGFFAPPM_NODNPFEGNIJ_OFFSET UNITYSDK_OFFSET(0x205286A0)
#define KKLHGFFAPPM_PCCOGCAFGDJ_OFFSET UNITYSDK_OFFSET(0x20528490)
#define KKLHGFFAPPM_PIMNHMFFEPC_OFFSET UNITYSDK_OFFSET(0x20527F00)
#define KKLHGFFAPPM_PPMOANFPADG_OFFSET UNITYSDK_OFFSET(0x205284F0)
#define KKLHGFFAPPM__CTOR_OFFSET UNITYSDK_OFFSET(0x20527EF0)

inline static constexpr unsigned int KKLHGFFAPPM_TypeDefinitionIndex = 19317;

class KKLHGFFAPPM : public ::System::Object
{
public:
	::Foundation::IEntity* _CBHKANEBKFN_k__BackingField; // 0x10
	::System::Collections::Generic::HashSet_1<::OJPHDGOKNLH>* KEOFLLHEGCI; // 0x18
	::System::Collections::Generic::Dictionary_2<::OJPHDGOKNLH, ::System::Single>* POBJINOCDBN; // 0x20
	::System::Collections::Generic::List_1<::Foundation::Buff::GameplayEffectModifier>* OENPANGCKNL; // 0x28
	::NBKKOGDFLKB* _HIICPDJPEPE_k__BackingField; // 0x30
	::NLFHHHJODEG* _IELFFICHKIG_k__BackingField; // 0x38
	::Foundation::IEntity* _JIHIEACCCCD_k__BackingField; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKLHGFFAPPM__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKLHGFFAPPM_DISPOSE_OFFSET))(this);
	}

	::System::Void PIMNHMFFEPC(::NBKKOGDFLKB* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::NBKKOGDFLKB*))((::PBYTE)hIl2Cpp + KKLHGFFAPPM_PIMNHMFFEPC_OFFSET))(this, HNKPIJBBEMN);
	}

	::Foundation::IEntity* HBDKBEEDIIE()
	{
		return ((::Foundation::IEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKLHGFFAPPM_HBDKBEEDIIE_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::Foundation::Buff::GameplayEffectModifier>* HIODKGFIBKH()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::Foundation::Buff::GameplayEffectModifier>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKLHGFFAPPM_HIODKGFIBKH_OFFSET))(this);
	}

	::System::Void FHPLDKHNILB(::NLFHHHJODEG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFHHHJODEG*))((::PBYTE)hIl2Cpp + KKLHGFFAPPM_FHPLDKHNILB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KBMCCJFGBFI(::Foundation::IEntity* KBOLAOHHOPB, ::Foundation::IEntity* KDGLIEKCDJB, ::NLFHHHJODEG* COBAHGDNKEB, ::System::Collections::Generic::IReadOnlyList_1<::NPOEHBCGMMB>* FLNJABIIOLP, ::NBKKOGDFLKB* MLECCMEGHOD)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::IEntity*, ::Foundation::IEntity*, ::NLFHHHJODEG*, ::System::Collections::Generic::IReadOnlyList_1<::NPOEHBCGMMB>*, ::NBKKOGDFLKB*))((::PBYTE)hIl2Cpp + KKLHGFFAPPM_KBMCCJFGBFI_OFFSET))(this, KBOLAOHHOPB, KDGLIEKCDJB, COBAHGDNKEB, FLNJABIIOLP, MLECCMEGHOD);
	}

	::Foundation::IEntity* PPMOANFPADG()
	{
		return ((::Foundation::IEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKLHGFFAPPM_PPMOANFPADG_OFFSET))(this);
	}

	::System::Void FDAAOOONMKE(::BAHHAALPBIE EIHKMJKDAOF, ::BOJAPGEJOHM NEMKIJAJPDC, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::BAHHAALPBIE, ::BOJAPGEJOHM, ::System::Single))((::PBYTE)hIl2Cpp + KKLHGFFAPPM_FDAAOOONMKE_OFFSET))(this, EIHKMJKDAOF, NEMKIJAJPDC, HNKPIJBBEMN);
	}

	::NLFHHHJODEG* KNEGLGPKPLG()
	{
		return ((::NLFHHHJODEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKLHGFFAPPM_KNEGLGPKPLG_OFFSET))(this);
	}

	::Foundation::IEntity* PCCOGCAFGDJ(::NPOEHBCGMMB_JBEGLKMFJMM KNIJMGMHKNA)
	{
		return ((::Foundation::IEntity*(*)(::PVOID, ::NPOEHBCGMMB_JBEGLKMFJMM))((::PBYTE)hIl2Cpp + KKLHGFFAPPM_PCCOGCAFGDJ_OFFSET))(this, KNIJMGMHKNA);
	}

	::System::Void HKKJBBANCFD(::BAHHAALPBIE EIHKMJKDAOF, ::BOJAPGEJOHM NEMKIJAJPDC, ::BCGILIIMKMK DCBKODBLKJL, ::System::Single KIPPKBOJDCN)
	{
		return ((::System::Void(*)(::PVOID, ::BAHHAALPBIE, ::BOJAPGEJOHM, ::BCGILIIMKMK, ::System::Single))((::PBYTE)hIl2Cpp + KKLHGFFAPPM_HKKJBBANCFD_OFFSET))(this, EIHKMJKDAOF, NEMKIJAJPDC, DCBKODBLKJL, KIPPKBOJDCN);
	}

	::System::Void NODNPFEGNIJ(::Foundation::IEntity* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::IEntity*))((::PBYTE)hIl2Cpp + KKLHGFFAPPM_NODNPFEGNIJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean IGODFJKGBFG(::NPOEHBCGMMB ENKOPDFJDAJ, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::NPOEHBCGMMB, ::System::Single&))((::PBYTE)hIl2Cpp + KKLHGFFAPPM_IGODFJKGBFG_OFFSET))(this, ENKOPDFJDAJ, HNKPIJBBEMN);
	}

	::System::Void BOIFNOOOCCP(::Foundation::IEntity* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::IEntity*))((::PBYTE)hIl2Cpp + KKLHGFFAPPM_BOIFNOOOCCP_OFFSET))(this, HNKPIJBBEMN);
	}
};
