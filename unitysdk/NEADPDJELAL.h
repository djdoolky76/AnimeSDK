#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Canvas; }
namespace UnityEngine { class RectTransform; }

#define NEADPDJELAL_BGFAPKAMNIF_OFFSET UNITYSDK_OFFSET(0x140CD940)
#define NEADPDJELAL_CPJFMLCJPNH_OFFSET UNITYSDK_OFFSET(0x140CC2C0)
#define NEADPDJELAL_EAMINLKMEHN_OFFSET UNITYSDK_OFFSET(0x140CC1A0)
#define NEADPDJELAL_GOBHELFECHF_OFFSET UNITYSDK_OFFSET(0x140CC260)
#define NEADPDJELAL_HDCAMLCFJGI_OFFSET UNITYSDK_OFFSET(0x140CC320)
#define NEADPDJELAL_IJHKLDFGMMN_OFFSET UNITYSDK_OFFSET(0x140CC200)
#define NEADPDJELAL_OFOJGFFHCFF_OFFSET UNITYSDK_OFFSET(0x140CC8E0)
#define NEADPDJELAL__CCTOR_OFFSET UNITYSDK_OFFSET(0x140CC180)

inline static constexpr unsigned int NEADPDJELAL_TypeDefinitionIndex = 43530;

class NEADPDJELAL : public ::System::Object
{
public:
	static ::UnityEngine::Canvas** StaticGet_INKMAGMCGKN()
	{
		return (::UnityEngine::Canvas**)Il2CppClass::FromTypeDefinitionIndex(NEADPDJELAL_TypeDefinitionIndex)->GetStaticField(0x552C0);
	}
	static ::UnityEngine::RectTransform** StaticGet_CIOGALAHJKN()
	{
		return (::UnityEngine::RectTransform**)Il2CppClass::FromTypeDefinitionIndex(NEADPDJELAL_TypeDefinitionIndex)->GetStaticField(0x552C8);
	}
	static ::UnityEngine::RectTransform** StaticGet_HNCEJFBHPGP()
	{
		return (::UnityEngine::RectTransform**)Il2CppClass::FromTypeDefinitionIndex(NEADPDJELAL_TypeDefinitionIndex)->GetStaticField(0x552D0);
	}
	static ::UnityEngine::RectTransform** StaticGet_HHHOKGBDEBN()
	{
		return (::UnityEngine::RectTransform**)Il2CppClass::FromTypeDefinitionIndex(NEADPDJELAL_TypeDefinitionIndex)->GetStaticField(0x552D8);
	}
	static ::System::Single* StaticGet__KDJADAJCGCA_k__BackingField()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(NEADPDJELAL_TypeDefinitionIndex)->GetStaticField(0x159D0);
	}
	static ::System::Boolean* StaticGet__KBNHJFFNCGF_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NEADPDJELAL_TypeDefinitionIndex)->GetStaticField(0x159D4);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEADPDJELAL__CCTOR_OFFSET))();
	}

	static ::System::Boolean EAMINLKMEHN()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NEADPDJELAL_EAMINLKMEHN_OFFSET))();
	}

	static ::System::Void IJHKLDFGMMN(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + NEADPDJELAL_IJHKLDFGMMN_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Single GOBHELFECHF()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + NEADPDJELAL_GOBHELFECHF_OFFSET))();
	}

	static ::System::Void CPJFMLCJPNH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + NEADPDJELAL_CPJFMLCJPNH_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void HDCAMLCFJGI(::UnityEngine::Vector2 IPNPMONADKJ)
	{
		return ((::System::Void(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + NEADPDJELAL_HDCAMLCFJGI_OFFSET))(IPNPMONADKJ);
	}

	static ::System::Void OFOJGFFHCFF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEADPDJELAL_OFOJGFFHCFF_OFFSET))();
	}

	static ::System::Void BGFAPKAMNIF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEADPDJELAL_BGFAPKAMNIF_OFFSET))();
	}
};
