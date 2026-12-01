#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MoleMole/AttackType.h"

namespace MoleMole::Config { class LevelGlobalAIModule; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MLIENBJJJCM_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x132EB210)
#define MLIENBJJJCM_ENIFCMKDILH_OFFSET UNITYSDK_OFFSET(0x132EB200)
#define MLIENBJJJCM_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x132EB0C0)
#define MLIENBJJJCM_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x132EB2A0)
#define MLIENBJJJCM_JJAPCMMHOBH_OFFSET UNITYSDK_OFFSET(0x132EB990)
#define MLIENBJJJCM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x132EB370)
#define MLIENBJJJCM_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x132EB000)
#define MLIENBJJJCM__CCTOR_OFFSET UNITYSDK_OFFSET(0x132EB110)
#define MLIENBJJJCM__CTOR_OFFSET UNITYSDK_OFFSET(0x132EB190)

inline static constexpr unsigned int MLIENBJJJCM_TypeDefinitionIndex = 61125;

class MLIENBJJJCM : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x43; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Single>* GDJKGJCODPM; // 0x48
	::System::Collections::Generic::List_1<::System::UInt32>* AJOFEDHPGMC; // 0x50
	::System::Collections::Generic::Dictionary_2<::MoleMole::AttackType, ::System::Collections::Generic::List_1<::System::UInt32>*>* KIOBHFMHGOP; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* DLHDFJILCNG; // 0x60
	::System::Collections::Generic::List_1<::System::UInt32>* JDEENEPOBBA; // 0x68
	::System::Collections::Generic::List_1<::System::UInt32>* MHGJPHAIOBC; // 0x70
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* FJHPNBGNPGN; // 0x78
	::System::Collections::Generic::List_1<::System::String*>* DNPKDPLHILB; // 0x80
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::UInt32>*>* LBGHLHOJCDK; // 0x88
	::System::Collections::Generic::Dictionary_2<::MoleMole::AttackType, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>*>* LBKKEHIOKID; // 0x90
	::MoleMole::Config::LevelGlobalAIModule* GJEPMMDLAML; // 0x98
	::Il2CppArray<::System::Single>* JAILAOIDMHJ; // 0xA0
	::System::Collections::Generic::HashSet_1<::System::UInt32>* FLDAHNMEINO; // 0xA8
	::System::String* _MIFEGMLOPOH_k__BackingField; // 0xB0
	::System::Int32 GJFNGCFFFFM; // 0xB8
	::System::Single LKHPANFEIEO; // 0xBC

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MLIENBJJJCM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLIENBJJJCM__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLIENBJJJCM_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLIENBJJJCM_GETCLASSID_OFFSET))(this);
	}

	::System::String* ENIFCMKDILH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLIENBJJJCM_ENIFCMKDILH_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLIENBJJJCM_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::MLIENBJJJCM* GNKOMIEMKDG()
	{
		return ((::MLIENBJJJCM*(*)())((::PBYTE)hIl2Cpp + MLIENBJJJCM_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void KBMCCJFGBFI(::System::String* CIGFBMKEHGA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MLIENBJJJCM_KBMCCJFGBFI_OFFSET))(this, CIGFBMKEHGA);
	}

	::System::Void JJAPCMMHOBH(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MLIENBJJJCM_JJAPCMMHOBH_OFFSET))(this, HNKPIJBBEMN);
	}
};
