#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"
#include "unitysdk/NLNDHCIGEHM.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BLFCBCJDDBF;
class GNCDIBBJDDP;
class KCOCBKKEBBC;
class LODKMMPEDHL;
class NFCNHHGHFOJ;
class OJPPOFJODDM;
class PAPEJBOGCIC;
class PLEGEJAJDGF;
namespace Foundation::ViewObject::Donjon { class DonjonFloorObjectBuildContext; }
namespace MoleMole::Config { class ConfigDecorBase; }
namespace MoleMole::Config { class ConfigFloorMetaData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NHIGLKCBJAG_APCJOEKDJDM_OFFSET UNITYSDK_OFFSET(0x14EB6AC0)
#define NHIGLKCBJAG_BNFHMHBCCOD_OFFSET UNITYSDK_OFFSET(0x14EB6A60)
#define NHIGLKCBJAG_CACFNIOHFMA_OFFSET UNITYSDK_OFFSET(0x14EB6C70)
#define NHIGLKCBJAG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14EB6040)
#define NHIGLKCBJAG_FMIBPHLODLP_OFFSET UNITYSDK_OFFSET(0x14EB6A00)
#define NHIGLKCBJAG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14EB5FE0)
#define NHIGLKCBJAG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14EB45E0)
#define NHIGLKCBJAG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14EB4660)
#define NHIGLKCBJAG_HDBKHLGIKHC_OFFSET UNITYSDK_OFFSET(0x14EB6A80)
#define NHIGLKCBJAG_JMKELIMJFOM_OFFSET UNITYSDK_OFFSET(0x14EB7110)
#define NHIGLKCBJAG_JPBCLHHPHJH_OFFSET UNITYSDK_OFFSET(0x14EB6D30)
#define NHIGLKCBJAG_LEHNHCGHPOH_OFFSET UNITYSDK_OFFSET(0x14EB70F0)
#define NHIGLKCBJAG_LHPKGEOEJFL_OFFSET UNITYSDK_OFFSET(0x14EB6D90)
#define NHIGLKCBJAG_LKNFEAPNHCH_OFFSET UNITYSDK_OFFSET(0x14EB6CD0)
#define NHIGLKCBJAG_NDLCBIAJBBK_OFFSET UNITYSDK_OFFSET(0x14EB6AA0)
#define NHIGLKCBJAG__CTOR_OFFSET UNITYSDK_OFFSET(0x14EB69F0)

inline static constexpr unsigned int NHIGLKCBJAG_TypeDefinitionIndex = 70500;

class NHIGLKCBJAG : public ::System::Object
{
public:
	::System::String* MBMKKEHNJGE; // 0x10
	::System::String* FCBOIBOIMCH; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* JJOKGLPNNCF; // 0x20
	::PLEGEJAJDGF* ELILFLHKEGG; // 0x28
	::System::Collections::Generic::List_1<::System::String*>* LCGGEPJPGAP; // 0x30
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigDecorBase*>* MMHOKOFEPDK; // 0x38
	::PAPEJBOGCIC* MHHMMDHFKLM; // 0x40
	::System::String* CDOMEJLLOPC; // 0x48
	::System::Collections::Generic::List_1<::NFCNHHGHFOJ*>* GJKFEAFOOCO; // 0x50
	::System::Collections::Generic::List_1<::Foundation::Unreal::FGameplayTag>* ALOBMONCGOG; // 0x58
	::MoleMole::Config::ConfigFloorMetaData* HAHBKPEPHHJ; // 0x60
	::System::String* NGPODGLHJCJ; // 0x68
	::NLNDHCIGEHM PIKKNJBAFKE; // 0x70
	::System::Int32 PPKNMPGAGJI; // 0x74
	::System::Int32 MJDFFJOIPLL; // 0x78
	::System::Byte _padding0[0x4];
	::System::UInt64 KBHINIKCKOI; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHIGLKCBJAG__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NHIGLKCBJAG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NHIGLKCBJAG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NHIGLKCBJAG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void FMIBPHLODLP(::System::Collections::Generic::Dictionary_2<::System::String*, ::OJPPOFJODDM*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::OJPPOFJODDM*>*))((::PBYTE)hIl2Cpp + NHIGLKCBJAG_FMIBPHLODLP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::BLFCBCJDDBF*>* BNFHMHBCCOD()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::BLFCBCJDDBF*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHIGLKCBJAG_BNFHMHBCCOD_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::KCOCBKKEBBC*>* HDBKHLGIKHC()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::KCOCBKKEBBC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHIGLKCBJAG_HDBKHLGIKHC_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::OJPPOFJODDM*>* NDLCBIAJBBK()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::OJPPOFJODDM*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHIGLKCBJAG_NDLCBIAJBBK_OFFSET))(this);
	}

	::System::Boolean APCJOEKDJDM(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + NHIGLKCBJAG_APCJOEKDJDM_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NHIGLKCBJAG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void CACFNIOHFMA(::System::Collections::Generic::Dictionary_2<::System::String*, ::BLFCBCJDDBF*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::BLFCBCJDDBF*>*))((::PBYTE)hIl2Cpp + NHIGLKCBJAG_CACFNIOHFMA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LKNFEAPNHCH(::System::Collections::Generic::Dictionary_2<::System::String*, ::KCOCBKKEBBC*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::KCOCBKKEBBC*>*))((::PBYTE)hIl2Cpp + NHIGLKCBJAG_LKNFEAPNHCH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JPBCLHHPHJH(::System::Collections::Generic::Dictionary_2<::System::String*, ::GNCDIBBJDDP*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::GNCDIBBJDDP*>*))((::PBYTE)hIl2Cpp + NHIGLKCBJAG_JPBCLHHPHJH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::Foundation::Unreal::FGameplayTag>* LHPKGEOEJFL()
	{
		return ((::System::Collections::Generic::List_1<::Foundation::Unreal::FGameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHIGLKCBJAG_LHPKGEOEJFL_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::GNCDIBBJDDP*>* LEHNHCGHPOH()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::GNCDIBBJDDP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHIGLKCBJAG_LEHNHCGHPOH_OFFSET))(this);
	}

	::System::Int32 JMKELIMJFOM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHIGLKCBJAG_JMKELIMJFOM_OFFSET))(this);
	}
};
