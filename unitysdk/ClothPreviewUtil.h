#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ClothPreviewSubtype.h"
#include "unitysdk/System/Object.h"

class ClothPreview;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Avatar; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }

#define CLOTHPREVIEWUTIL_CREATECLOTHPREVIEWAUTO_OFFSET UNITYSDK_OFFSET(0xAF38900)
#define CLOTHPREVIEWUTIL_CREATECLOTHPREVIEWMANUAL_OFFSET UNITYSDK_OFFSET(0xAF386C0)
#define CLOTHPREVIEWUTIL_CREATECLOTHPREVIEWSUIT_OFFSET UNITYSDK_OFFSET(0xAF38330)
#define CLOTHPREVIEWUTIL_GET_PLAYERAVATAR_OFFSET UNITYSDK_OFFSET(0xAF38540)
#define CLOTHPREVIEWUTIL_GET_TRANSPARENTSKINMATERIAL_OFFSET UNITYSDK_OFFSET(0xAF38600)
#define CLOTHPREVIEWUTIL_HIDESKINMATINCLUDECHILDREN_OFFSET UNITYSDK_OFFSET(0xAF38FF0)
#define CLOTHPREVIEWUTIL_HIDESKINMAT_OFFSET UNITYSDK_OFFSET(0xAF38B20)

inline static constexpr unsigned int ClothPreviewUtil_TypeDefinitionIndex = 767;

class ClothPreviewUtil : public ::System::Object
{
public:
	static ::UnityEngine::Avatar** StaticGet__playerAvatar()
	{
		return (::UnityEngine::Avatar**)Il2CppClass::FromTypeDefinitionIndex(ClothPreviewUtil_TypeDefinitionIndex)->GetStaticField(0xB6F8, 2);
	}
	static ::UnityEngine::Material** StaticGet__transparentSkinMaterial()
	{
		return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(ClothPreviewUtil_TypeDefinitionIndex)->GetStaticField(0xB700, 2);
	}

	static ::ClothPreview* CreateClothPreviewSuit(::System::Collections::Generic::List_1<::System::Int32>* B300204987B5932F, ::ClothPreviewSubtype B24ED795DD82F703, ::System::Action_1<::ClothPreview*>* E9D9847C62D99D1C)
	{
		return ((::ClothPreview*(*)(::System::Collections::Generic::List_1<::System::Int32>*, ::ClothPreviewSubtype, ::System::Action_1<::ClothPreview*>*))((::PBYTE)hIl2Cpp + CLOTHPREVIEWUTIL_CREATECLOTHPREVIEWSUIT_OFFSET))(B300204987B5932F, B24ED795DD82F703, E9D9847C62D99D1C);
	}

	static ::UnityEngine::Avatar* get_PlayerAvatar()
	{
		return ((::UnityEngine::Avatar*(*)())((::PBYTE)hIl2Cpp + CLOTHPREVIEWUTIL_GET_PLAYERAVATAR_OFFSET))();
	}

	static ::UnityEngine::Material* get_TransparentSkinMaterial()
	{
		return ((::UnityEngine::Material*(*)())((::PBYTE)hIl2Cpp + CLOTHPREVIEWUTIL_GET_TRANSPARENTSKINMATERIAL_OFFSET))();
	}

	static ::ClothPreview* CreateClothPreviewManual(::System::Int32 B91B0D6E07BBFFE1, ::System::UInt32 F1C4D03F244A71D7, ::ClothPreviewSubtype B24ED795DD82F703, ::System::Action_1<::ClothPreview*>* E9D9847C62D99D1C)
	{
		return ((::ClothPreview*(*)(::System::Int32, ::System::UInt32, ::ClothPreviewSubtype, ::System::Action_1<::ClothPreview*>*))((::PBYTE)hIl2Cpp + CLOTHPREVIEWUTIL_CREATECLOTHPREVIEWMANUAL_OFFSET))(B91B0D6E07BBFFE1, F1C4D03F244A71D7, B24ED795DD82F703, E9D9847C62D99D1C);
	}

	static ::ClothPreview* CreateClothPreviewAuto(::System::Int32 B91B0D6E07BBFFE1, ::ClothPreviewSubtype B24ED795DD82F703, ::System::Action_1<::ClothPreview*>* E9D9847C62D99D1C)
	{
		return ((::ClothPreview*(*)(::System::Int32, ::ClothPreviewSubtype, ::System::Action_1<::ClothPreview*>*))((::PBYTE)hIl2Cpp + CLOTHPREVIEWUTIL_CREATECLOTHPREVIEWAUTO_OFFSET))(B91B0D6E07BBFFE1, B24ED795DD82F703, E9D9847C62D99D1C);
	}

	static ::System::Void HideSkinMat(::UnityEngine::GameObject* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + CLOTHPREVIEWUTIL_HIDESKINMAT_OFFSET))(E6305A864FEE47A4);
	}

	static ::System::Void HideSkinMatIncludeChildren(::UnityEngine::GameObject* E6305A864FEE47A4)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + CLOTHPREVIEWUTIL_HIDESKINMATINCLUDECHILDREN_OFFSET))(E6305A864FEE47A4);
	}
};
