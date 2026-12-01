#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class DGGFLEHBICH_FEGEDALGAHD;
class GEPPJEILLNB;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define DGGFLEHBICH_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x17658130)
#define DGGFLEHBICH_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x176588F0)
#define DGGFLEHBICH_EAEEDIHAOBE_OFFSET UNITYSDK_OFFSET(0x17658AD0)
#define DGGFLEHBICH_JANBAKIEFDF_OFFSET UNITYSDK_OFFSET(0x17657E30)
#define DGGFLEHBICH_MDKEIDLNGPO_OFFSET UNITYSDK_OFFSET(0x17657CA0)
#define DGGFLEHBICH_PCGHIKDCAIJ_OFFSET UNITYSDK_OFFSET(0x17658C20)
#define DGGFLEHBICH__CCTOR_OFFSET UNITYSDK_OFFSET(0x17657C10)

inline static constexpr unsigned int DGGFLEHBICH_TypeDefinitionIndex = 96133;

class DGGFLEHBICH : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_PPOEMCOLEMD()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DGGFLEHBICH_TypeDefinitionIndex)->GetStaticField(0x40B20);
	}
	static ::DGGFLEHBICH_FEGEDALGAHD** StaticGet_PJEPPGNKLMK()
	{
		return (::DGGFLEHBICH_FEGEDALGAHD**)Il2CppClass::FromTypeDefinitionIndex(DGGFLEHBICH_TypeDefinitionIndex)->GetStaticField(0x40B28);
	}
	static ::System::Boolean* StaticGet_BELOGCLBLIJ()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DGGFLEHBICH_TypeDefinitionIndex)->GetStaticField(0xFA60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DGGFLEHBICH__CCTOR_OFFSET))();
	}

	static ::System::Void MDKEIDLNGPO()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DGGFLEHBICH_MDKEIDLNGPO_OFFSET))();
	}

	static ::DGGFLEHBICH_FEGEDALGAHD* JANBAKIEFDF(::UnityEngine::Transform* JGJJDKHBGFH)
	{
		return ((::DGGFLEHBICH_FEGEDALGAHD*(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + DGGFLEHBICH_JANBAKIEFDF_OFFSET))(JGJJDKHBGFH);
	}

	static ::System::Void APNOPDLLKKA(::UnityEngine::Vector2 IPNPMONADKJ)
	{
		return ((::System::Void(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DGGFLEHBICH_APNOPDLLKKA_OFFSET))(IPNPMONADKJ);
	}

	static ::System::Void CBKLCIHLEOA(::UnityEngine::RectTransform* BFFBGAGACJL, ::GEPPJEILLNB* AHNPJOCMLEI)
	{
		return ((::System::Void(*)(::UnityEngine::RectTransform*, ::GEPPJEILLNB*))((::PBYTE)hIl2Cpp + DGGFLEHBICH_CBKLCIHLEOA_OFFSET))(BFFBGAGACJL, AHNPJOCMLEI);
	}

	static ::System::Void EAEEDIHAOBE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DGGFLEHBICH_EAEEDIHAOBE_OFFSET))();
	}

	static ::System::Void PCGHIKDCAIJ(::UnityEngine::RectTransform* BFFBGAGACJL)
	{
		return ((::System::Void(*)(::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + DGGFLEHBICH_PCGHIKDCAIJ_OFFSET))(BFFBGAGACJL);
	}
};
