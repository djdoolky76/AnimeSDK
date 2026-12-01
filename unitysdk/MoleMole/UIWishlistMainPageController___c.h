#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NCADIOKJGCI;
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIWISHLISTMAINPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A891980)
#define MOLEMOLE_UIWISHLISTMAINPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A8919C0)
#define MOLEMOLE_UIWISHLISTMAINPAGECONTROLLER___C__REFRESHMATERIALPREVIEW_B__28_0_OFFSET UNITYSDK_OFFSET(0x1A8919D0)
#define MOLEMOLE_UIWISHLISTMAINPAGECONTROLLER___C__REFRESHMATERIALPREVIEW_B__28_2_OFFSET UNITYSDK_OFFSET(0x1A891A20)
#define MOLEMOLE_UIWISHLISTMAINPAGECONTROLLER___C__REFRESHMATERIALPREVIEW_B__28_6_OFFSET UNITYSDK_OFFSET(0x1A891A70)

namespace MoleMole
{
	inline static constexpr unsigned int UIWishlistMainPageController___c_TypeDefinitionIndex = 96172;

	class UIWishlistMainPageController___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::NCADIOKJGCI*>** StaticGet___9__28_0()
		{
			return (::System::Comparison_1<::NCADIOKJGCI*>**)Il2CppClass::FromTypeDefinitionIndex(UIWishlistMainPageController___c_TypeDefinitionIndex)->GetStaticField(0x4C100);
		}
		static ::System::Comparison_1<::NCADIOKJGCI*>** StaticGet___9__28_2()
		{
			return (::System::Comparison_1<::NCADIOKJGCI*>**)Il2CppClass::FromTypeDefinitionIndex(UIWishlistMainPageController___c_TypeDefinitionIndex)->GetStaticField(0x4C108);
		}
		static ::System::Comparison_1<::NCADIOKJGCI*>** StaticGet___9__28_6()
		{
			return (::System::Comparison_1<::NCADIOKJGCI*>**)Il2CppClass::FromTypeDefinitionIndex(UIWishlistMainPageController___c_TypeDefinitionIndex)->GetStaticField(0x4C110);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIWishlistMainPageController___c_TypeDefinitionIndex)->GetStaticField(0x4C118);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIWISHLISTMAINPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWISHLISTMAINPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _RefreshMaterialPreview_b__28_0(::NCADIOKJGCI* ext, ::NCADIOKJGCI* templateExt)
		{
			return ((::System::Int32(*)(::PVOID, ::NCADIOKJGCI*, ::NCADIOKJGCI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWISHLISTMAINPAGECONTROLLER___C__REFRESHMATERIALPREVIEW_B__28_0_OFFSET))(this, ext, templateExt);
		}

		::System::Int32 _RefreshMaterialPreview_b__28_2(::NCADIOKJGCI* ext, ::NCADIOKJGCI* templateExt)
		{
			return ((::System::Int32(*)(::PVOID, ::NCADIOKJGCI*, ::NCADIOKJGCI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWISHLISTMAINPAGECONTROLLER___C__REFRESHMATERIALPREVIEW_B__28_2_OFFSET))(this, ext, templateExt);
		}

		::System::Int32 _RefreshMaterialPreview_b__28_6(::NCADIOKJGCI* ext, ::NCADIOKJGCI* templateExt)
		{
			return ((::System::Int32(*)(::PVOID, ::NCADIOKJGCI*, ::NCADIOKJGCI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWISHLISTMAINPAGECONTROLLER___C__REFRESHMATERIALPREVIEW_B__28_6_OFFSET))(this, ext, templateExt);
		}
	};
}
