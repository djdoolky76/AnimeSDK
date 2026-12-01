#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class GGHGAAEGOAM_GGGBJOJFLBD;
namespace UnityEngine { class Camera; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define GGHGAAEGOAM_DFDHANCBBMP_AGGABMMEKEO_OFFSET UNITYSDK_OFFSET(0x151E9B70)
#define GGHGAAEGOAM_DFDHANCBBMP_FOEBCFIKHAG_OFFSET UNITYSDK_OFFSET(0x151E9990)
#define GGHGAAEGOAM_DFDHANCBBMP_LJNGEMAJOFF_OFFSET UNITYSDK_OFFSET(0x151E9910)
#define GGHGAAEGOAM_DFDHANCBBMP__CTOR_OFFSET UNITYSDK_OFFSET(0x151E9900)

inline static constexpr unsigned int GGHGAAEGOAM_DFDHANCBBMP_TypeDefinitionIndex = 46412;

class GGHGAAEGOAM_DFDHANCBBMP : public ::System::Object
{
public:
	::UnityEngine::Camera* INEDJHMBJOH; // 0x10
	::GGHGAAEGOAM_GGGBJOJFLBD* JOKIHLJDNPP; // 0x18
	::UnityEngine::RectTransform* JNIPHNDNANO; // 0x20
	::UnityEngine::UI::Extension::UITabButton* KBHDKLKEMOO; // 0x28
	::System::Int32 CHLPBOFHPII; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_DFDHANCBBMP__CTOR_OFFSET))(this);
	}

	::System::Void LJNGEMAJOFF(::System::Int32 GKPJMJGFFBH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_DFDHANCBBMP_LJNGEMAJOFF_OFFSET))(this, GKPJMJGFFBH);
	}

	::System::Boolean FOEBCFIKHAG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_DFDHANCBBMP_FOEBCFIKHAG_OFFSET))(this);
	}

	::System::Void AGGABMMEKEO(::UnityEngine::Vector2 IPNPMONADKJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_DFDHANCBBMP_AGGABMMEKEO_OFFSET))(this, IPNPMONADKJ);
	}
};
