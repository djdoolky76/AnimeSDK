#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"
#include "unitysdk/MoleMole/LogicButtonInputType.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

class LKDDPCCFBIK_BCBFEINHIIB;
class LKDDPCCFBIK_PNPBIAAMLOH;
namespace MoleMole { class SystemSettingEntryBase; }
namespace MoleMole::Config { class ConfigInputSetting; }
namespace MoleMole::Config { class ConfigSystemSetting; }
namespace MoleMole::Config { class InputCodeSetting; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LKDDPCCFBIK_AFEGELPNPIE_OFFSET UNITYSDK_OFFSET(0x12E5F3B0)
#define LKDDPCCFBIK_BOEIABFINEB_OFFSET UNITYSDK_OFFSET(0x12E5E0B0)
#define LKDDPCCFBIK_DLLHBIFIOIL_OFFSET UNITYSDK_OFFSET(0x12E5E0A0)
#define LKDDPCCFBIK_DNDBNOJHHJO_OFFSET UNITYSDK_OFFSET(0x12E5E6D0)
#define LKDDPCCFBIK_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x12E5E5C0)
#define LKDDPCCFBIK_LELKEBHILAD_OFFSET UNITYSDK_OFFSET(0x12E5E2C0)
#define LKDDPCCFBIK_LNPJNENOAJJ_OFFSET UNITYSDK_OFFSET(0x12E5EBC0)
#define LKDDPCCFBIK_LOEMBBCJGJA_OFFSET UNITYSDK_OFFSET(0x12E5ECA0)
#define LKDDPCCFBIK_LPKNENJBJGH_OFFSET UNITYSDK_OFFSET(0x12E5F590)
#define LKDDPCCFBIK_MDPMEDDFDNE_OFFSET UNITYSDK_OFFSET(0x12E5EFD0)
#define LKDDPCCFBIK_MMJEJEAPJOP_OFFSET UNITYSDK_OFFSET(0x12E5EEF0)
#define LKDDPCCFBIK_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x12E5EF00)
#define LKDDPCCFBIK_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x12E5DB10)
#define LKDDPCCFBIK_PECFINNKDKD_OFFSET UNITYSDK_OFFSET(0x12E5EE60)
#define LKDDPCCFBIK_PHAJGKALEFO_OFFSET UNITYSDK_OFFSET(0x12E5E010)
#define LKDDPCCFBIK_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x12E5DD70)
#define LKDDPCCFBIK__CCTOR_OFFSET UNITYSDK_OFFSET(0x12E5DF60)
#define LKDDPCCFBIK__CTOR_OFFSET UNITYSDK_OFFSET(0x12E5DC20)

inline static constexpr unsigned int LKDDPCCFBIK_TypeDefinitionIndex = 83637;

class LKDDPCCFBIK
{
public:
	static ::LKDDPCCFBIK** StaticGet_DKNCJMHAGHC()
	{
		return (::LKDDPCCFBIK**)Il2CppClass::FromTypeDefinitionIndex(LKDDPCCFBIK_TypeDefinitionIndex)->GetStaticField(0x49170);
	}
	static ::Il2CppArray<::MoleMole::ESystemSettingType>** StaticGet_HOEPLCOLFMB()
	{
		return (::Il2CppArray<::MoleMole::ESystemSettingType>**)Il2CppClass::FromTypeDefinitionIndex(LKDDPCCFBIK_TypeDefinitionIndex)->GetStaticField(0x49178);
	}
	::LKDDPCCFBIK_PNPBIAAMLOH* _POEGCLNBAJM_k__BackingField; // 0x28
	::System::Collections::Generic::Dictionary_2<::MoleMole::LogicButtonInputType, ::MoleMole::Config::InputCodeSetting*>* LMBCBPCPJFD; // 0x30
	::LKDDPCCFBIK_BCBFEINHIIB* _MDGHFDCBAAE_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDDPCCFBIK__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LKDDPCCFBIK__CCTOR_OFFSET))();
	}

	::System::Void OnDispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_ONDISPOSE_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::MoleMole::Config::ConfigInputSetting* PHAJGKALEFO()
	{
		return ((::MoleMole::Config::ConfigInputSetting*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_PHAJGKALEFO_OFFSET))(this);
	}

	::LKDDPCCFBIK_PNPBIAAMLOH* DLLHBIFIOIL()
	{
		return ((::LKDDPCCFBIK_PNPBIAAMLOH*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_DLLHBIFIOIL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::SystemSettingEntryBase*>* BOEIABFINEB()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::SystemSettingEntryBase*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_BOEIABFINEB_OFFSET))(this);
	}

	::MoleMole::Config::ConfigSystemSetting* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigSystemSetting*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_IDKBAMGJFAL_OFFSET))(this);
	}

	::System::Void DNDBNOJHHJO(::MoleMole::Config::ConfigInputSetting* NJPPGNJKHED)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigInputSetting*))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_DNDBNOJHHJO_OFFSET))(this, NJPPGNJKHED);
	}

	::System::Collections::Generic::List_1<::MoleMole::SystemSettingEntryBase*>* LELKEBHILAD(::MoleMole::ESystemSettingType APFMGGJPFJO)
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::SystemSettingEntryBase*>*(*)(::PVOID, ::MoleMole::ESystemSettingType))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_LELKEBHILAD_OFFSET))(this, APFMGGJPFJO);
	}

	::System::Collections::Generic::Dictionary_2<::MoleMole::LogicButtonInputType, ::MoleMole::Config::InputCodeSetting*>* LNPJNENOAJJ()
	{
		return ((::System::Collections::Generic::Dictionary_2<::MoleMole::LogicButtonInputType, ::MoleMole::Config::InputCodeSetting*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_LNPJNENOAJJ_OFFSET))(this);
	}

	static ::LKDDPCCFBIK* LOEMBBCJGJA()
	{
		return ((::LKDDPCCFBIK*(*)())((::PBYTE)hIl2Cpp + LKDDPCCFBIK_LOEMBBCJGJA_OFFSET))();
	}

	::System::Void PECFINNKDKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_PECFINNKDKD_OFFSET))(this);
	}

	::LKDDPCCFBIK_BCBFEINHIIB* MMJEJEAPJOP()
	{
		return ((::LKDDPCCFBIK_BCBFEINHIIB*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_MMJEJEAPJOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Collections::Generic::Dictionary_2<::MoleMole::ESystemSettingType, ::System::Collections::Generic::List_1<::MoleMole::SystemSettingEntryBase*>*>* MDPMEDDFDNE()
	{
		return ((::System::Collections::Generic::Dictionary_2<::MoleMole::ESystemSettingType, ::System::Collections::Generic::List_1<::MoleMole::SystemSettingEntryBase*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_MDPMEDDFDNE_OFFSET))(this);
	}

	::System::Void AFEGELPNPIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_AFEGELPNPIE_OFFSET))(this);
	}

	::System::Boolean LPKNENJBJGH(::MoleMole::ESystemSettingType OPELFPGAEOE)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::ESystemSettingType))((::PBYTE)hIl2Cpp + LKDDPCCFBIK_LPKNENJBJGH_OFFSET))(this, OPELFPGAEOE);
	}
};
