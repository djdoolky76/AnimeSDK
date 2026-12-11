#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define UNITYENGINE_UIELEMENTS_IENUMERABLEEXTENSIONS_HASVALUES_OFFSET UNITYSDK_OFFSET(0x1526DFD0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int IEnumerableExtensions_TypeDefinitionIndex = 49125;

	class IEnumerableExtensions : public ::System::Object
	{
	public:
		static ::System::Boolean HasValues(::System::Collections::Generic::IEnumerable_1<::System::String*>* B904F4E04F1C3620)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IEnumerable_1<::System::String*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_IENUMERABLEEXTENSIONS_HASVALUES_OFFSET))(B904F4E04F1C3620);
		}
	};
}
