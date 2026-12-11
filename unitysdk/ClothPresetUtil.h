#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ClothPreset;
class ClothPresetGenConfig;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }

#define CLOTHPRESETUTIL_APPLYGENPRESETINLOOKDEV_OFFSET UNITYSDK_OFFSET(0xCDCF1D0)
#define CLOTHPRESETUTIL_APPLYPRESETINLOOKDEV_OFFSET UNITYSDK_OFFSET(0xCDCF390)
#define CLOTHPRESETUTIL_CLEARVCMATERIALCACHE_OFFSET UNITYSDK_OFFSET(0xCDCEEC0)
#define CLOTHPRESETUTIL_GETALLMATS_1_OFFSET UNITYSDK_OFFSET(0xCDCF7E0)
#define CLOTHPRESETUTIL_GETALLMATS_OFFSET UNITYSDK_OFFSET(0xCDCF130)
#define CLOTHPRESETUTIL_GETNTHOCCURENCE_OFFSET UNITYSDK_OFFSET(0xCDCF270)
#define CLOTHPRESETUTIL_MATERIALMATCH_OFFSET UNITYSDK_OFFSET(0xCDCF430)
#define CLOTHPRESETUTIL_REMOVEWORD_OFFSET UNITYSDK_OFFSET(0xCDCEF50)

inline static constexpr unsigned int ClothPresetUtil_TypeDefinitionIndex = 16297;

class ClothPresetUtil : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Material*>** StaticGet_materialCache()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Material*>**)Il2CppClass::FromTypeDefinitionIndex(ClothPresetUtil_TypeDefinitionIndex)->GetStaticField(0x7F98, 2);
	}

	static ::System::Void ClearVCMaterialCache()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CLOTHPRESETUTIL_CLEARVCMATERIALCACHE_OFFSET))();
	}

	static ::System::String* RemoveWord(::System::String* ED98CF975E7FF3B0, ::System::String* F35EC30AF555826F)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + CLOTHPRESETUTIL_REMOVEWORD_OFFSET))(ED98CF975E7FF3B0, F35EC30AF555826F);
	}

	static ::System::Collections::Generic::List_1<::UnityEngine::Material*>* GetAllMats(::ClothPreset* AF64D1F72F963429)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Material*>*(*)(::ClothPreset*))((::PBYTE)hIl2Cpp + CLOTHPRESETUTIL_GETALLMATS_OFFSET))(AF64D1F72F963429);
	}

	static ::System::Void ApplyGenPresetInLookDev(::ClothPresetGenConfig* AF64D1F72F963429)
	{
		return ((::System::Void(*)(::ClothPresetGenConfig*))((::PBYTE)hIl2Cpp + CLOTHPRESETUTIL_APPLYGENPRESETINLOOKDEV_OFFSET))(AF64D1F72F963429);
	}

	static ::System::Int32 GetNthOccurence(::System::String* ED98CF975E7FF3B0, ::System::String* B85CEBD700948749, ::System::Int32 E7FC0AA0F3BEEA51)
	{
		return ((::System::Int32(*)(::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + CLOTHPRESETUTIL_GETNTHOCCURENCE_OFFSET))(ED98CF975E7FF3B0, B85CEBD700948749, E7FC0AA0F3BEEA51);
	}

	static ::System::Void ApplyPresetInLookDev(::ClothPreset* AF64D1F72F963429)
	{
		return ((::System::Void(*)(::ClothPreset*))((::PBYTE)hIl2Cpp + CLOTHPRESETUTIL_APPLYPRESETINLOOKDEV_OFFSET))(AF64D1F72F963429);
	}

	static ::System::Boolean MaterialMatch(::UnityEngine::Material* B0EF0F3CF6964F37, ::UnityEngine::Material* A8C1A45B8A0F752A)
	{
		return ((::System::Boolean(*)(::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CLOTHPRESETUTIL_MATERIALMATCH_OFFSET))(B0EF0F3CF6964F37, A8C1A45B8A0F752A);
	}

	static ::System::Collections::Generic::List_1<::UnityEngine::Material*>* GetAllMats_1(::UnityEngine::GameObject* E6305A864FEE47A4)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Material*>*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + CLOTHPRESETUTIL_GETALLMATS_1_OFFSET))(E6305A864FEE47A4);
	}
};
