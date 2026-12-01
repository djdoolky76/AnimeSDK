#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

class AFKHAGPCGBI_JMNJAPCIFNN;
namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace MoleMole { class ConfigAnimationCurveGroup; }
namespace MoleMole { class ConfigMaterialPropertyModifier; }
namespace MoleMole::Config { class ConfigMaterialPropertyModifierKeyBelongMap; }
namespace MoleMole::Config { class ConfigMaterialPropertyModifierMap; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AFKHAGPCGBI_BPFJEIBMMKL_OFFSET UNITYSDK_OFFSET(0x13A80C50)
#define AFKHAGPCGBI_CREATEOP_OFFSET UNITYSDK_OFFSET(0x13A7F7A0)
#define AFKHAGPCGBI_EFHFFIMDDJN_OFFSET UNITYSDK_OFFSET(0x13A7F990)
#define AFKHAGPCGBI_FILLGMDMFPG_OFFSET UNITYSDK_OFFSET(0x13A7FB50)
#define AFKHAGPCGBI_HICEKLGEIAN_OFFSET UNITYSDK_OFFSET(0x13A805D0)
#define AFKHAGPCGBI_JBDBNCCKDKA_OFFSET UNITYSDK_OFFSET(0x13A80280)
#define AFKHAGPCGBI_MFLLGMFBALN_OFFSET UNITYSDK_OFFSET(0x13A80090)
#define AFKHAGPCGBI_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x13A7F8C0)
#define AFKHAGPCGBI_NONJABCJGEI_OFFSET UNITYSDK_OFFSET(0x13A804D0)
#define AFKHAGPCGBI_OABHMMFCADK_OFFSET UNITYSDK_OFFSET(0x13A80AA0)
#define AFKHAGPCGBI_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x13A7F700)
#define AFKHAGPCGBI__CTOR_OFFSET UNITYSDK_OFFSET(0x13A7F670)

inline static constexpr unsigned int AFKHAGPCGBI_TypeDefinitionIndex = 90351;

class AFKHAGPCGBI
{
public:
	::MoleMole::Config::ConfigMaterialPropertyModifierKeyBelongMap* NOGMMJOJCPE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKHAGPCGBI__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AFKHAGPCGBI_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::System::Object*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKHAGPCGBI_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AFKHAGPCGBI_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::ConfigAnimationCurveGroup* EFHFFIMDDJN(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::ConfigAnimationCurveGroup*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AFKHAGPCGBI_EFHFFIMDDJN_OFFSET))(this, GJAIDBBKNBF);
	}

	static ::System::Void FILLGMDMFPG(::AFKHAGPCGBI_JMNJAPCIFNN* JILFPHGIFJN, ::MoleMole::Config::ConfigMaterialPropertyModifierMap* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::AFKHAGPCGBI_JMNJAPCIFNN*, ::MoleMole::Config::ConfigMaterialPropertyModifierMap*))((::PBYTE)hIl2Cpp + AFKHAGPCGBI_FILLGMDMFPG_OFFSET))(JILFPHGIFJN, HBJOMBHDEDL);
	}

	static ::Il2CppArray<::Foundation::AssetPath>* MFLLGMFBALN()
	{
		return ((::Il2CppArray<::Foundation::AssetPath>*(*)())((::PBYTE)hIl2Cpp + AFKHAGPCGBI_MFLLGMFBALN_OFFSET))();
	}

	::MoleMole::ConfigMaterialPropertyModifier* JBDBNCCKDKA(::AFKHAGPCGBI_JMNJAPCIFNN* JILFPHGIFJN, ::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::ConfigMaterialPropertyModifier*(*)(::PVOID, ::AFKHAGPCGBI_JMNJAPCIFNN*, ::System::String*))((::PBYTE)hIl2Cpp + AFKHAGPCGBI_JBDBNCCKDKA_OFFSET))(this, JILFPHGIFJN, GJAIDBBKNBF);
	}

	static ::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>* NONJABCJGEI(::AFKHAGPCGBI_JMNJAPCIFNN* JILFPHGIFJN, ::Il2CppArray<::Foundation::AssetPath>* LKFCBCMJEML)
	{
		return ((::Foundation::AssetLoadTask::AssetLoadTask_1<::System::Object*>*(*)(::AFKHAGPCGBI_JMNJAPCIFNN*, ::Il2CppArray<::Foundation::AssetPath>*))((::PBYTE)hIl2Cpp + AFKHAGPCGBI_NONJABCJGEI_OFFSET))(JILFPHGIFJN, LKFCBCMJEML);
	}

	::System::Void HICEKLGEIAN(::System::Int32 FNNIOAHMJLN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFKHAGPCGBI_HICEKLGEIAN_OFFSET))(this, FNNIOAHMJLN);
	}

	::System::Void OABHMMFCADK(::System::Collections::Generic::List_1<::System::String*>* EBJBKBEPBGJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AFKHAGPCGBI_OABHMMFCADK_OFFSET))(this, EBJBKBEPBGJ);
	}

	::MoleMole::ConfigMaterialPropertyModifier* BPFJEIBMMKL(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::ConfigMaterialPropertyModifier*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AFKHAGPCGBI_BPFJEIBMMKL_OFFSET))(this, GJAIDBBKNBF);
	}
};
