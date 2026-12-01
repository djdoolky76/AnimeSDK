#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace PureCop { class CopMonoAttribute; }
namespace PureCop { class CopPrimitiveGroup; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PURECOP_COPATTRIBUTES__CTOR_OFFSET UNITYSDK_OFFSET(0x214EE440)

namespace PureCop
{
	inline static constexpr unsigned int CopAttributes_TypeDefinitionIndex = 100779;

	class CopAttributes : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::PureCop::CopPrimitiveGroup*>* Groups; // 0x18
		::System::Collections::Generic::List_1<::PureCop::CopMonoAttribute*>* Attributes; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PURECOP_COPATTRIBUTES__CTOR_OFFSET))(this);
		}
	};
}
