#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class EffectPatternInfoBatchLoad; }
namespace MoleMole::Config { class EffectPatternInfoConfig_PatternInfoItem; }
namespace MoleMole::Config { class EffectPatternInfoKeyBelongMap; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CLKDGONEJDK_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1961F210)
#define CLKDGONEJDK_DAFLHPLNKKF_OFFSET UNITYSDK_OFFSET(0x1961F550)
#define CLKDGONEJDK_HICEKLGEIAN_OFFSET UNITYSDK_OFFSET(0x1961EBB0)
#define CLKDGONEJDK_JFEMHIBGCOL_OFFSET UNITYSDK_OFFSET(0x1961FD10)
#define CLKDGONEJDK_JKDHHKJFKKJ_OFFSET UNITYSDK_OFFSET(0x19620330)
#define CLKDGONEJDK_MNCGNMHHNFM_OFFSET UNITYSDK_OFFSET(0x1961EFD0)
#define CLKDGONEJDK_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1961F830)
#define CLKDGONEJDK_PGMBDKADNCO_OFFSET UNITYSDK_OFFSET(0x1961F950)
#define CLKDGONEJDK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1961EAB0)

inline static constexpr unsigned int CLKDGONEJDK_TypeDefinitionIndex = 53656;

class CLKDGONEJDK : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>** StaticGet_AKEIGGEOGPF()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CLKDGONEJDK_TypeDefinitionIndex)->GetStaticField(0x483F0);
	}
	static ::MoleMole::Config::EffectPatternInfoBatchLoad** StaticGet_EOPDCJOJCGA()
	{
		return (::MoleMole::Config::EffectPatternInfoBatchLoad**)Il2CppClass::FromTypeDefinitionIndex(CLKDGONEJDK_TypeDefinitionIndex)->GetStaticField(0x483F8);
	}
	static ::System::Collections::Generic::HashSet_1<::Foundation::AssetPath>** StaticGet_PGEJKLMDOAF()
	{
		return (::System::Collections::Generic::HashSet_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(CLKDGONEJDK_TypeDefinitionIndex)->GetStaticField(0x48400);
	}
	static ::MoleMole::Config::EffectPatternInfoKeyBelongMap** StaticGet_NIAHCIMHIBO()
	{
		return (::MoleMole::Config::EffectPatternInfoKeyBelongMap**)Il2CppClass::FromTypeDefinitionIndex(CLKDGONEJDK_TypeDefinitionIndex)->GetStaticField(0x48408);
	}
	static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_PJCHDPGNBGO()
	{
		return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CLKDGONEJDK_TypeDefinitionIndex)->GetStaticField(0x48410);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CLKDGONEJDK__CCTOR_OFFSET))();
	}

	static ::System::Void HICEKLGEIAN(::System::Int32 FNNIOAHMJLN)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + CLKDGONEJDK_HICEKLGEIAN_OFFSET))(FNNIOAHMJLN);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CLKDGONEJDK_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::Boolean DAFLHPLNKKF()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + CLKDGONEJDK_DAFLHPLNKKF_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + CLKDGONEJDK_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void MNCGNMHHNFM(::Foundation::AssetPath PNMFOKAHPHG, ::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::Foundation::AssetPath, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CLKDGONEJDK_MNCGNMHHNFM_OFFSET))(PNMFOKAHPHG, CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem* PGMBDKADNCO(::System::String* AMJFKANPIHM)
	{
		return ((::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem*(*)(::System::String*))((::PBYTE)hIl2Cpp + CLKDGONEJDK_PGMBDKADNCO_OFFSET))(AMJFKANPIHM);
	}

	static ::System::Boolean JFEMHIBGCOL(::System::String* JIEOGHBBJDH)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + CLKDGONEJDK_JFEMHIBGCOL_OFFSET))(JIEOGHBBJDH);
	}

	static ::System::Boolean JKDHHKJFKKJ(::System::String* AMJFKANPIHM, ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem*& MJLOOILLCOG)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::EffectPatternInfoConfig_PatternInfoItem*&))((::PBYTE)hIl2Cpp + CLKDGONEJDK_JKDHHKJFKKJ_OFFSET))(AMJFKANPIHM, MJLOOILLCOG);
	}
};
