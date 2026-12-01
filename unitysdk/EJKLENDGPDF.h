#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EJCDELLPOBL.h"
#include "unitysdk/OLEHNIMAIMO.h"
#include "unitysdk/UnityEngine/UI/Extension/LinkBoundsInfo.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EJKLENDGPDF_APDPBECIPFO_OFFSET UNITYSDK_OFFSET(0x156B20F0)
#define EJKLENDGPDF_EBOHCNHFFLG_1_OFFSET UNITYSDK_OFFSET(0x156B2F00)
#define EJKLENDGPDF_EBOHCNHFFLG_OFFSET UNITYSDK_OFFSET(0x156B2D20)
#define EJKLENDGPDF_ENPJINHGDNF_OFFSET UNITYSDK_OFFSET(0x156B28D0)
#define EJKLENDGPDF_FJIMNPCHJNJ_OFFSET UNITYSDK_OFFSET(0x156B2260)
#define EJKLENDGPDF_HCBPLGOLFFI_OFFSET UNITYSDK_OFFSET(0x156B2740)
#define EJKLENDGPDF_JFMKOGABHJA_OFFSET UNITYSDK_OFFSET(0x156B2550)
#define EJKLENDGPDF_JOPDCLLIGLJ_OFFSET UNITYSDK_OFFSET(0x156B1F60)

inline static constexpr unsigned int EJKLENDGPDF_TypeDefinitionIndex = 48197;

class EJKLENDGPDF : public ::System::Object
{
public:
	static ::System::Boolean JOPDCLLIGLJ(::UnityEngine::UI::Extension::UILocalizationText* KGCEBLMAJAJ, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::UI::Extension::LinkBoundsInfo>*& BAALLLMNJCP)
	{
		return ((::System::Boolean(*)(::UnityEngine::UI::Extension::UILocalizationText*, ::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::UI::Extension::LinkBoundsInfo>*&))((::PBYTE)hIl2Cpp + EJKLENDGPDF_JOPDCLLIGLJ_OFFSET))(KGCEBLMAJAJ, BAALLLMNJCP);
	}

	static ::System::Boolean APDPBECIPFO(::OLEHNIMAIMO GLOKBHBFPLB, ::UnityEngine::Vector3& KDDPMCGPGCN)
	{
		return ((::System::Boolean(*)(::OLEHNIMAIMO, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + EJKLENDGPDF_APDPBECIPFO_OFFSET))(GLOKBHBFPLB, KDDPMCGPGCN);
	}

	static ::System::Boolean FJIMNPCHJNJ(::OLEHNIMAIMO GLOKBHBFPLB, ::UnityEngine::UI::Extension::LinkBoundsInfo& NEJJHCHKNNJ)
	{
		return ((::System::Boolean(*)(::OLEHNIMAIMO, ::UnityEngine::UI::Extension::LinkBoundsInfo&))((::PBYTE)hIl2Cpp + EJKLENDGPDF_FJIMNPCHJNJ_OFFSET))(GLOKBHBFPLB, NEJJHCHKNNJ);
	}

	static ::UnityEngine::Rect JFMKOGABHJA(::UnityEngine::RectTransform* NAAJDKPCMIN, ::UnityEngine::Rect BIJIIGJLMOH, ::UnityEngine::Transform* KEFLBENLEAG)
	{
		return ((::UnityEngine::Rect(*)(::UnityEngine::RectTransform*, ::UnityEngine::Rect, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + EJKLENDGPDF_JFMKOGABHJA_OFFSET))(NAAJDKPCMIN, BIJIIGJLMOH, KEFLBENLEAG);
	}

	static ::System::Void HCBPLGOLFFI(::OLEHNIMAIMO GLOKBHBFPLB, ::UnityEngine::Transform* KEFLBENLEAG, ::System::Collections::Generic::List_1<::UnityEngine::Rect>* KFDENPFLIEI)
	{
		return ((::System::Void(*)(::OLEHNIMAIMO, ::UnityEngine::Transform*, ::System::Collections::Generic::List_1<::UnityEngine::Rect>*))((::PBYTE)hIl2Cpp + EJKLENDGPDF_HCBPLGOLFFI_OFFSET))(GLOKBHBFPLB, KEFLBENLEAG, KFDENPFLIEI);
	}

	static ::System::Boolean ENPJINHGDNF(::OLEHNIMAIMO GLOKBHBFPLB, ::UnityEngine::Transform* KEFLBENLEAG, ::EJCDELLPOBL& BNCDDAGHDLB)
	{
		return ((::System::Boolean(*)(::OLEHNIMAIMO, ::UnityEngine::Transform*, ::EJCDELLPOBL&))((::PBYTE)hIl2Cpp + EJKLENDGPDF_ENPJINHGDNF_OFFSET))(GLOKBHBFPLB, KEFLBENLEAG, BNCDDAGHDLB);
	}

	static ::System::Boolean EBOHCNHFFLG(::UnityEngine::UI::Extension::UILocalizationText* KGCEBLMAJAJ, ::System::Boolean ELJMCKGBKKI, ::UnityEngine::Rect& CDPIJNEKGIM)
	{
		return ((::System::Boolean(*)(::UnityEngine::UI::Extension::UILocalizationText*, ::System::Boolean, ::UnityEngine::Rect&))((::PBYTE)hIl2Cpp + EJKLENDGPDF_EBOHCNHFFLG_OFFSET))(KGCEBLMAJAJ, ELJMCKGBKKI, CDPIJNEKGIM);
	}

	static ::System::Boolean EBOHCNHFFLG_1(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::UI::Extension::LinkBoundsInfo>* BAALLLMNJCP, ::System::Boolean ELJMCKGBKKI, ::UnityEngine::Rect& CDPIJNEKGIM)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::UI::Extension::LinkBoundsInfo>*, ::System::Boolean, ::UnityEngine::Rect&))((::PBYTE)hIl2Cpp + EJKLENDGPDF_EBOHCNHFFLG_1_OFFSET))(BAALLLMNJCP, ELJMCKGBKKI, CDPIJNEKGIM);
	}
};
