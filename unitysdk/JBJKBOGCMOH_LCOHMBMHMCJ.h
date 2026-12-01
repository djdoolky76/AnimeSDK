#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FGameplayTag.h"
#include "unitysdk/MoleMole/GameplayTag.h"
#include "unitysdk/System/Object.h"

#define JBJKBOGCMOH_LCOHMBMHMCJ_FIJNDAAKGEI_OFFSET UNITYSDK_OFFSET(0x14C1DB00)
#define JBJKBOGCMOH_LCOHMBMHMCJ_ICIMMAEPHED_OFFSET UNITYSDK_OFFSET(0x14C1D800)
#define JBJKBOGCMOH_LCOHMBMHMCJ_OJGANJHDPDF_OFFSET UNITYSDK_OFFSET(0x14C1DE00)
#define JBJKBOGCMOH_LCOHMBMHMCJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C1D690)

inline static constexpr unsigned int JBJKBOGCMOH_LCOHMBMHMCJ_TypeDefinitionIndex = 95254;

class JBJKBOGCMOH_LCOHMBMHMCJ : public ::System::Object
{
public:
	static ::MoleMole::GameplayTag* StaticGet_OEGKMDKAPCL()
	{
		return (::MoleMole::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(JBJKBOGCMOH_LCOHMBMHMCJ_TypeDefinitionIndex)->GetStaticField(0x37D60);
	}
	static ::MoleMole::GameplayTag* StaticGet_FCPGFDINDHK()
	{
		return (::MoleMole::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(JBJKBOGCMOH_LCOHMBMHMCJ_TypeDefinitionIndex)->GetStaticField(0x37D70);
	}
	static ::MoleMole::GameplayTag* StaticGet_BIPMABLPGBE()
	{
		return (::MoleMole::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(JBJKBOGCMOH_LCOHMBMHMCJ_TypeDefinitionIndex)->GetStaticField(0x37D80);
	}
	static ::Foundation::Unreal::FGameplayTag* StaticGet_OIDADOKAFDI()
	{
		return (::Foundation::Unreal::FGameplayTag*)Il2CppClass::FromTypeDefinitionIndex(JBJKBOGCMOH_LCOHMBMHMCJ_TypeDefinitionIndex)->GetStaticField(0xBF50);
	}
	static ::Foundation::Unreal::FGameplayTag* StaticGet_BNPAOLPDFFH()
	{
		return (::Foundation::Unreal::FGameplayTag*)Il2CppClass::FromTypeDefinitionIndex(JBJKBOGCMOH_LCOHMBMHMCJ_TypeDefinitionIndex)->GetStaticField(0xBF58);
	}
	static ::Foundation::Unreal::FGameplayTag* StaticGet_AJEIKODHLJN()
	{
		return (::Foundation::Unreal::FGameplayTag*)Il2CppClass::FromTypeDefinitionIndex(JBJKBOGCMOH_LCOHMBMHMCJ_TypeDefinitionIndex)->GetStaticField(0xBF60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JBJKBOGCMOH_LCOHMBMHMCJ__CCTOR_OFFSET))();
	}

	static ::Foundation::Unreal::FGameplayTag ICIMMAEPHED()
	{
		return ((::Foundation::Unreal::FGameplayTag(*)())((::PBYTE)hIl2Cpp + JBJKBOGCMOH_LCOHMBMHMCJ_ICIMMAEPHED_OFFSET))();
	}

	static ::Foundation::Unreal::FGameplayTag FIJNDAAKGEI()
	{
		return ((::Foundation::Unreal::FGameplayTag(*)())((::PBYTE)hIl2Cpp + JBJKBOGCMOH_LCOHMBMHMCJ_FIJNDAAKGEI_OFFSET))();
	}

	static ::Foundation::Unreal::FGameplayTag OJGANJHDPDF()
	{
		return ((::Foundation::Unreal::FGameplayTag(*)())((::PBYTE)hIl2Cpp + JBJKBOGCMOH_LCOHMBMHMCJ_OJGANJHDPDF_OFFSET))();
	}
};
