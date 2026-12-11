#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CardAppearance.h"

class B6691DA7C3CD96B4;
class BEEFB1ECF7585749;
class BF2A05F07C54F64F;
class BRGArchetypeLightweight;
class CardAtlasConfig;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Material; }

#define BRGCARDRENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA7C1C90)
#define BRGCARDRENDERER_ICARDRENDERER_PRELOADMATERIAL_OFFSET UNITYSDK_OFFSET(0xA7C1B30)
#define BRGCARDRENDERER_ICARDRENDERER_TRYAPPLYAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xA7C1A70)
#define BRGCARDRENDERER_ICARDRENDERER_TRYATTACHVISUAL_OFFSET UNITYSDK_OFFSET(0xA7C0DE0)
#define BRGCARDRENDERER_PRELOADMATERIAL_OFFSET UNITYSDK_OFFSET(0xA7C0D20)
#define BRGCARDRENDERER_RELEASEVISUAL_OFFSET UNITYSDK_OFFSET(0xA7C1900)
#define BRGCARDRENDERER_TRYAPPLYAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xA7C11C0)
#define BRGCARDRENDERER_TRYATTACHVISUAL_OFFSET UNITYSDK_OFFSET(0xA7C0EA0)
#define BRGCARDRENDERER__CCTOR_OFFSET UNITYSDK_OFFSET(0xA7C1580)
#define BRGCARDRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0xA7C1610)

inline static constexpr unsigned int BRGCardRenderer_TypeDefinitionIndex = 3020;

class BRGCardRenderer : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_Slot3NameId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BRGCardRenderer_TypeDefinitionIndex)->GetStaticField(0x76DC, 1);
	}
	static ::System::Int32* StaticGet_Slot2NameId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BRGCardRenderer_TypeDefinitionIndex)->GetStaticField(0x76E0, 1);
	}
	static ::System::Int32* StaticGet_Slot1NameId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BRGCardRenderer_TypeDefinitionIndex)->GetStaticField(0x76E4, 1);
	}
	static ::System::Int32* StaticGet_ID_DefaultFaceTex()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BRGCardRenderer_TypeDefinitionIndex)->GetStaticField(0x76E8, 1);
	}
	static ::System::Int32* StaticGet_Slot0NameId()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BRGCardRenderer_TypeDefinitionIndex)->GetStaticField(0x76EC, 1);
	}
	::BF2A05F07C54F64F* _layout; // 0x10
	::B6691DA7C3CD96B4* _scheme; // 0x18
	::UnityEngine::Material* _drawMaterial; // 0x20
	::BRGArchetypeLightweight* _archetype; // 0x28
	::System::Collections::Generic::Dictionary_2<::BEEFB1ECF7585749*, ::System::Object*>* _bindings; // 0x30

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BRGCARDRENDERER__CCTOR_OFFSET))();
	}

	::System::Void _ctor(::CardAtlasConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::CardAtlasConfig*))((::PBYTE)hIl2Cpp + BRGCARDRENDERER__CTOR_OFFSET))(this, F060E33C3417F783);
	}

	::UnityEngine::Material* PreloadMaterial(::CardAppearance& B086DE764E7F3EC1)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::CardAppearance&))((::PBYTE)hIl2Cpp + BRGCARDRENDERER_PRELOADMATERIAL_OFFSET))(this, B086DE764E7F3EC1);
	}

	::System::Boolean ICardRenderer_TryAttachVisual(::BEEFB1ECF7585749* BFADF3D8BE4A3DE6, ::CardAppearance& B086DE764E7F3EC1)
	{
		return ((::System::Boolean(*)(::PVOID, ::BEEFB1ECF7585749*, ::CardAppearance&))((::PBYTE)hIl2Cpp + BRGCARDRENDERER_ICARDRENDERER_TRYATTACHVISUAL_OFFSET))(this, BFADF3D8BE4A3DE6, B086DE764E7F3EC1);
	}

	::System::Boolean TryAttachVisual(::BEEFB1ECF7585749* BFADF3D8BE4A3DE6, ::CardAppearance& B086DE764E7F3EC1)
	{
		return ((::System::Boolean(*)(::PVOID, ::BEEFB1ECF7585749*, ::CardAppearance&))((::PBYTE)hIl2Cpp + BRGCARDRENDERER_TRYATTACHVISUAL_OFFSET))(this, BFADF3D8BE4A3DE6, B086DE764E7F3EC1);
	}

	::System::Void ReleaseVisual(::BEEFB1ECF7585749* BFADF3D8BE4A3DE6)
	{
		return ((::System::Void(*)(::PVOID, ::BEEFB1ECF7585749*))((::PBYTE)hIl2Cpp + BRGCARDRENDERER_RELEASEVISUAL_OFFSET))(this, BFADF3D8BE4A3DE6);
	}

	::System::Boolean TryApplyAppearance(::BEEFB1ECF7585749* BFADF3D8BE4A3DE6, ::CardAppearance& B086DE764E7F3EC1)
	{
		return ((::System::Boolean(*)(::PVOID, ::BEEFB1ECF7585749*, ::CardAppearance&))((::PBYTE)hIl2Cpp + BRGCARDRENDERER_TRYAPPLYAPPEARANCE_OFFSET))(this, BFADF3D8BE4A3DE6, B086DE764E7F3EC1);
	}

	::System::Boolean ICardRenderer_TryApplyAppearance(::BEEFB1ECF7585749* BFADF3D8BE4A3DE6, ::CardAppearance& B086DE764E7F3EC1)
	{
		return ((::System::Boolean(*)(::PVOID, ::BEEFB1ECF7585749*, ::CardAppearance&))((::PBYTE)hIl2Cpp + BRGCARDRENDERER_ICARDRENDERER_TRYAPPLYAPPEARANCE_OFFSET))(this, BFADF3D8BE4A3DE6, B086DE764E7F3EC1);
	}

	::UnityEngine::Material* ICardRenderer_PreloadMaterial(::CardAppearance& B086DE764E7F3EC1)
	{
		return ((::UnityEngine::Material*(*)(::PVOID, ::CardAppearance&))((::PBYTE)hIl2Cpp + BRGCARDRENDERER_ICARDRENDERER_PRELOADMATERIAL_OFFSET))(this, B086DE764E7F3EC1);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BRGCARDRENDERER_DISPOSE_OFFSET))(this);
	}
};
