#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"
#include "unitysdk/Foundation/AssetPath.h"

class NIOGOIJLGOP;
namespace ConfigModuleLib::Runtime { template <typename T> class LoadAssetOp_1; }
namespace MoleMole::Config { class EffectPatternInfoBatchLoad; }
namespace MoleMole::Config { class EffectPatternInfoConfig; }
namespace MoleMole::Config { class EffectPatternInfoConfig_PatternInfoItem; }
namespace MoleMole::Config { class EffectPatternInfoKeyBelongMap; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AFJGAGOAGOF_AHAAPADOEMI_OFFSET UNITYSDK_OFFSET(0x144AD9C0)
#define AFJGAGOAGOF_DAFLHPLNKKF_OFFSET UNITYSDK_OFFSET(0x144AD6B0)
#define AFJGAGOAGOF_HICEKLGEIAN_OFFSET UNITYSDK_OFFSET(0x144AD7E0)
#define AFJGAGOAGOF_IIPIMBEHJEA_OFFSET UNITYSDK_OFFSET(0x144AD110)
#define AFJGAGOAGOF_JFEMHIBGCOL_OFFSET UNITYSDK_OFFSET(0x144ACEA0)
#define AFJGAGOAGOF_JKDHHKJFKKJ_OFFSET UNITYSDK_OFFSET(0x144AD640)
#define AFJGAGOAGOF_MFGBIBBFGKD_OFFSET UNITYSDK_OFFSET(0x144ACCA0)
#define AFJGAGOAGOF_MIAODIHJOGL_OFFSET UNITYSDK_OFFSET(0x144AD230)
#define AFJGAGOAGOF_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x144AD570)
#define AFJGAGOAGOF_PGMBDKADNCO_OFFSET UNITYSDK_OFFSET(0x144ACAF0)
#define AFJGAGOAGOF_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x144AC950)
#define AFJGAGOAGOF__CTOR_OFFSET UNITYSDK_OFFSET(0x144AC660)

inline static constexpr unsigned int AFJGAGOAGOF_TypeDefinitionIndex = 77682;

class AFJGAGOAGOF
{
public:
	::NIOGOIJLGOP* _CKHIACMJNDP_k__BackingField; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* NPDGJINBPAG; // 0x30
	::ConfigModuleLib::Runtime::LoadAssetOp_1<::MoleMole::Config::EffectPatternInfoKeyBelongMap*>* BHLHHLGPOCN; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* BEDKHNCBFGL; // 0x40
	::ConfigModuleLib::Runtime::LoadAssetOp_1<::MoleMole::Config::EffectPatternInfoBatchLoad*>* POMOGPCJGOP; // 0x48
	::System::Boolean JJGGKELNLOJ; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJGAGOAGOF__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AFJGAGOAGOF_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem* PGMBDKADNCO(::System::String* AMJFKANPIHM)
	{
		return ((::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AFJGAGOAGOF_PGMBDKADNCO_OFFSET))(this, AMJFKANPIHM);
	}

	::System::Void MFGBIBBFGKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJGAGOAGOF_MFGBIBBFGKD_OFFSET))(this);
	}

	::System::Void MIAODIHJOGL(::MoleMole::Config::EffectPatternInfoConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EffectPatternInfoConfig*))((::PBYTE)hIl2Cpp + AFJGAGOAGOF_MIAODIHJOGL_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void IIPIMBEHJEA(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + AFJGAGOAGOF_IIPIMBEHJEA_OFFSET))(this, PNMFOKAHPHG);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + AFJGAGOAGOF_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean JKDHHKJFKKJ(::System::String* AMJFKANPIHM, ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem*& MJLOOILLCOG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem*&))((::PBYTE)hIl2Cpp + AFJGAGOAGOF_JKDHHKJFKKJ_OFFSET))(this, AMJFKANPIHM, MJLOOILLCOG);
	}

	::System::Boolean DAFLHPLNKKF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJGAGOAGOF_DAFLHPLNKKF_OFFSET))(this);
	}

	::System::Void HICEKLGEIAN(::System::Int32 FNNIOAHMJLN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AFJGAGOAGOF_HICEKLGEIAN_OFFSET))(this, FNNIOAHMJLN);
	}

	::System::Boolean JFEMHIBGCOL(::System::String* JIEOGHBBJDH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AFJGAGOAGOF_JFEMHIBGCOL_OFFSET))(this, JIEOGHBBJDH);
	}

	::NIOGOIJLGOP* AHAAPADOEMI()
	{
		return ((::NIOGOIJLGOP*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFJGAGOAGOF_AHAAPADOEMI_OFFSET))(this);
	}
};
