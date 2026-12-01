#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/BaseMeshEffect.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/UIVertex.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UI { class VertexHelper; }

#define MOLEMOLE_GRADIENTCOLOR_DDEAFOBEEBN_OFFSET UNITYSDK_OFFSET(0x164869B0)
#define MOLEMOLE_GRADIENTCOLOR_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x16487240)
#define MOLEMOLE_GRADIENTCOLOR_ELMPDCLGMHF_OFFSET UNITYSDK_OFFSET(0x16486F10)
#define MOLEMOLE_GRADIENTCOLOR_GET_COLORBOTTOM_OFFSET UNITYSDK_OFFSET(0x164863C0)
#define MOLEMOLE_GRADIENTCOLOR_GET_COLORLEFT_OFFSET UNITYSDK_OFFSET(0x16486480)
#define MOLEMOLE_GRADIENTCOLOR_GET_COLORRIGHT_OFFSET UNITYSDK_OFFSET(0x16486540)
#define MOLEMOLE_GRADIENTCOLOR_GET_COLORTOP_OFFSET UNITYSDK_OFFSET(0x16486170)
#define MOLEMOLE_GRADIENTCOLOR_GET_GRADIENTOFFSETHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x164866B0)
#define MOLEMOLE_GRADIENTCOLOR_GET_GRADIENTOFFSETVERTICAL_OFFSET UNITYSDK_OFFSET(0x16486600)
#define MOLEMOLE_GRADIENTCOLOR_GET_IGNOREPRECOLOR_OFFSET UNITYSDK_OFFSET(0x16486760)
#define MOLEMOLE_GRADIENTCOLOR_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x16486230)
#define MOLEMOLE_GRADIENTCOLOR_MODIFYMESH_OFFSET UNITYSDK_OFFSET(0x164867D0)
#define MOLEMOLE_GRADIENTCOLOR_SET_COLORBOTTOM_OFFSET UNITYSDK_OFFSET(0x164863D0)
#define MOLEMOLE_GRADIENTCOLOR_SET_COLORLEFT_OFFSET UNITYSDK_OFFSET(0x16486490)
#define MOLEMOLE_GRADIENTCOLOR_SET_COLORRIGHT_OFFSET UNITYSDK_OFFSET(0x16486550)
#define MOLEMOLE_GRADIENTCOLOR_SET_COLORTOP_OFFSET UNITYSDK_OFFSET(0x16486180)
#define MOLEMOLE_GRADIENTCOLOR_SET_GRADIENTOFFSETHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x164866C0)
#define MOLEMOLE_GRADIENTCOLOR_SET_GRADIENTOFFSETVERTICAL_OFFSET UNITYSDK_OFFSET(0x16486610)
#define MOLEMOLE_GRADIENTCOLOR_SET_IGNOREPRECOLOR_OFFSET UNITYSDK_OFFSET(0x16486770)
#define MOLEMOLE_GRADIENTCOLOR_START_OFFSET UNITYSDK_OFFSET(0x16486EA0)
#define MOLEMOLE_GRADIENTCOLOR__CTOR_OFFSET UNITYSDK_OFFSET(0x16487190)

namespace MoleMole
{
	inline static constexpr unsigned int GradientColor_TypeDefinitionIndex = 64972;

	class GradientColor : public ::UnityEngine::UI::BaseMeshEffect
	{
	public:
		// static const ::System::Int32 JLGEMNOGIJA = 0x6; // 0x0
		::UnityEngine::Color m_colorTop; // 0x20
		::UnityEngine::Color m_colorBottom; // 0x30
		::UnityEngine::Color m_colorLeft; // 0x40
		::UnityEngine::Color m_colorRight; // 0x50
		::System::Single m_gradientOffsetVertical; // 0x60
		::System::Single m_gradientOffsetHorizontal; // 0x64
		::System::Boolean m_splitTextGradient; // 0x68
		::System::Boolean m_ignorePreColor; // 0x69

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GRADIENTCOLOR__CTOR_OFFSET))(this);
		}

		::UnityEngine::Color get_ColorTop()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GRADIENTCOLOR_GET_COLORTOP_OFFSET))(this);
		}

		::System::Void set_ColorTop(::UnityEngine::Color HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_GRADIENTCOLOR_SET_COLORTOP_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Color get_ColorBottom()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GRADIENTCOLOR_GET_COLORBOTTOM_OFFSET))(this);
		}

		::System::Void set_ColorBottom(::UnityEngine::Color HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_GRADIENTCOLOR_SET_COLORBOTTOM_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Color get_ColorLeft()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GRADIENTCOLOR_GET_COLORLEFT_OFFSET))(this);
		}

		::System::Void set_ColorLeft(::UnityEngine::Color HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_GRADIENTCOLOR_SET_COLORLEFT_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Color get_ColorRight()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GRADIENTCOLOR_GET_COLORRIGHT_OFFSET))(this);
		}

		::System::Void set_ColorRight(::UnityEngine::Color HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MOLEMOLE_GRADIENTCOLOR_SET_COLORRIGHT_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Single get_GradientOffsetVertical()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GRADIENTCOLOR_GET_GRADIENTOFFSETVERTICAL_OFFSET))(this);
		}

		::System::Void set_GradientOffsetVertical(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_GRADIENTCOLOR_SET_GRADIENTOFFSETVERTICAL_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Single get_GradientOffsetHorizontal()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GRADIENTCOLOR_GET_GRADIENTOFFSETHORIZONTAL_OFFSET))(this);
		}

		::System::Void set_GradientOffsetHorizontal(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_GRADIENTCOLOR_SET_GRADIENTOFFSETHORIZONTAL_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_IgnorePreColor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GRADIENTCOLOR_GET_IGNOREPRECOLOR_OFFSET))(this);
		}

		::System::Void set_IgnorePreColor(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_GRADIENTCOLOR_SET_IGNOREPRECOLOR_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void ModifyMesh(::UnityEngine::UI::VertexHelper* DCBLDHOEKCO)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + MOLEMOLE_GRADIENTCOLOR_MODIFYMESH_OFFSET))(this, DCBLDHOEKCO);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GRADIENTCOLOR_START_OFFSET))(this);
		}

		::System::Void DDEAFOBEEBN(::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* BBPECCJDKHF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UIVertex>*))((::PBYTE)hIl2Cpp + MOLEMOLE_GRADIENTCOLOR_DDEAFOBEEBN_OFFSET))(this, BBPECCJDKHF);
		}

		::System::Void MIGGKCKPLPP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GRADIENTCOLOR_MIGGKCKPLPP_OFFSET))(this);
		}

		::System::Void EGBEGGHMKPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GRADIENTCOLOR_EGBEGGHMKPA_OFFSET))(this);
		}

		::System::Void ELMPDCLGMHF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GRADIENTCOLOR_ELMPDCLGMHF_OFFSET))(this);
		}
	};
}
