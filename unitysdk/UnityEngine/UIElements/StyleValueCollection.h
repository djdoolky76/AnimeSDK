#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StylePropertyId.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StyleValue.h"
#include "unitysdk/UnityEngine/UIElements/StyleFloat.h"
#include "unitysdk/UnityEngine/UIElements/StyleInt.h"
#include "unitysdk/UnityEngine/UIElements/StyleLength.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_UIELEMENTS_STYLEVALUECOLLECTION_GETSTYLEFLOAT_OFFSET UNITYSDK_OFFSET(0x152D97C0)
#define UNITYENGINE_UIELEMENTS_STYLEVALUECOLLECTION_GETSTYLEINT_OFFSET UNITYSDK_OFFSET(0x152D9BC0)
#define UNITYENGINE_UIELEMENTS_STYLEVALUECOLLECTION_GETSTYLELENGTH_OFFSET UNITYSDK_OFFSET(0x152D9B60)
#define UNITYENGINE_UIELEMENTS_STYLEVALUECOLLECTION_SETSTYLEVALUE_OFFSET UNITYSDK_OFFSET(0x152D99E0)
#define UNITYENGINE_UIELEMENTS_STYLEVALUECOLLECTION_TRYGETSTYLEVALUE_OFFSET UNITYSDK_OFFSET(0x152D9810)
#define UNITYENGINE_UIELEMENTS_STYLEVALUECOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x152D9950)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleValueCollection_TypeDefinitionIndex = 49285;

	class StyleValueCollection : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::StyleValue>* m_Values; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVALUECOLLECTION__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::StyleFloat GetStyleFloat(::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF)
		{
			return ((::UnityEngine::UIElements::StyleFloat(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::StylePropertyId))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVALUECOLLECTION_GETSTYLEFLOAT_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean TryGetStyleValue(::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF, ::UnityEngine::UIElements::StyleSheets::StyleValue& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::StylePropertyId, ::UnityEngine::UIElements::StyleSheets::StyleValue&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVALUECOLLECTION_TRYGETSTYLEVALUE_OFFSET))(this, F91819856C862CCF, E195662459BB85EA);
		}

		::System::Void SetStyleValue(::UnityEngine::UIElements::StyleSheets::StyleValue E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::StyleValue))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVALUECOLLECTION_SETSTYLEVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::StyleLength GetStyleLength(::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF)
		{
			return ((::UnityEngine::UIElements::StyleLength(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::StylePropertyId))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVALUECOLLECTION_GETSTYLELENGTH_OFFSET))(this, F91819856C862CCF);
		}

		::UnityEngine::UIElements::StyleInt GetStyleInt(::UnityEngine::UIElements::StyleSheets::StylePropertyId F91819856C862CCF)
		{
			return ((::UnityEngine::UIElements::StyleInt(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::StylePropertyId))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEVALUECOLLECTION_GETSTYLEINT_OFFSET))(this, F91819856C862CCF);
		}
	};
}
