#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UI/LayoutElement.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_AUTOIGNORELAYOUTELEMENT_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x18C7E310)
#define MOLEMOLE_AUTOIGNORELAYOUTELEMENT_DECOGHLBPKF_OFFSET UNITYSDK_OFFSET(0x18C7E0D0)
#define MOLEMOLE_AUTOIGNORELAYOUTELEMENT_GET_IGNORELAYOUT_OFFSET UNITYSDK_OFFSET(0x18C7D850)
#define MOLEMOLE_AUTOIGNORELAYOUTELEMENT_GNJCPKDFBDD_OFFSET UNITYSDK_OFFSET(0x18C7D8B0)
#define MOLEMOLE_AUTOIGNORELAYOUTELEMENT_HLNIEAFIODD_OFFSET UNITYSDK_OFFSET(0x18C7E0C0)
#define MOLEMOLE_AUTOIGNORELAYOUTELEMENT_INVALIDATE_OFFSET UNITYSDK_OFFSET(0x18C7DE30)
#define MOLEMOLE_AUTOIGNORELAYOUTELEMENT_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x18C7DE80)
#define MOLEMOLE_AUTOIGNORELAYOUTELEMENT_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x18C7DFC0)
#define MOLEMOLE_AUTOIGNORELAYOUTELEMENT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x18C7DCD0)
#define MOLEMOLE_AUTOIGNORELAYOUTELEMENT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x18C7DC40)
#define MOLEMOLE_AUTOIGNORELAYOUTELEMENT_ONTRANSFORMCHILDRENCHANGED_OFFSET UNITYSDK_OFFSET(0x18C7DDE0)
#define MOLEMOLE_AUTOIGNORELAYOUTELEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x18C7DED0)

namespace MoleMole
{
	inline static constexpr unsigned int AutoIgnoreLayoutElement_TypeDefinitionIndex = 76778;

	class AutoIgnoreLayoutElement : public ::UnityEngine::UI::LayoutElement
	{
	public:
		::System::Boolean m_AutoIgnoreWhenEmpty; // 0x38
		::System::Boolean m_Recursive; // 0x39
		::System::Boolean m_TreatNoChildAsEmpty; // 0x3A
		::System::Byte _padding0[0x5];
		::UnityEngine::RectTransform* HIACCLNOLNH; // 0x40
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* LCIIODICOFM; // 0x48
		::System::Boolean CFPAIMDJMOE; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOIGNORELAYOUTELEMENT__CTOR_OFFSET))(this);
		}

		::System::Boolean get_ignoreLayout()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOIGNORELAYOUTELEMENT_GET_IGNORELAYOUT_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOIGNORELAYOUTELEMENT_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOIGNORELAYOUTELEMENT_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnTransformChildrenChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOIGNORELAYOUTELEMENT_ONTRANSFORMCHILDRENCHANGED_OFFSET))(this);
		}

		::System::Void Invalidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOIGNORELAYOUTELEMENT_INVALIDATE_OFFSET))(this);
		}

		::System::Boolean IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOIGNORELAYOUTELEMENT_ISEMPTY_OFFSET))(this);
		}

		::System::Void MBBEMCLONGF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOIGNORELAYOUTELEMENT_MBBEMCLONGF_OFFSET))(this);
		}

		::System::Boolean HLNIEAFIODD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOIGNORELAYOUTELEMENT_HLNIEAFIODD_OFFSET))(this);
		}

		::System::Boolean GNJCPKDFBDD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOIGNORELAYOUTELEMENT_GNJCPKDFBDD_OFFSET))(this);
		}

		::System::Void ALNPHNFEABH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOIGNORELAYOUTELEMENT_ALNPHNFEABH_OFFSET))(this);
		}

		::System::Void DECOGHLBPKF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOIGNORELAYOUTELEMENT_DECOGHLBPKF_OFFSET))(this);
		}
	};
}
