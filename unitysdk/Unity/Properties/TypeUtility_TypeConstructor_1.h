#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }
namespace Unity::Properties { template <typename T> class IConstructor_1; }

namespace Unity::Properties
{
	inline static constexpr unsigned int TypeUtility_TypeConstructor_1_TypeDefinitionIndex = 60602;

	template <typename T>
	class TypeUtility_TypeConstructor_1 : public ::System::Object
	{
	public:
		::System::Func_1<::System::Object*>* m_ExplicitConstructor; // 0x0
		::System::Func_1<::System::Object*>* m_ImplicitConstructor; // 0x0
		::Unity::Properties::IConstructor_1<::System::Object*>* m_OverrideConstructor; // 0x0
	};
}
