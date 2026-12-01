#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class Collider; }

#define JNKCDCJJBPO_JPFOFAGPCME_ILIFKBFGIHI_OFFSET UNITYSDK_OFFSET(0x16298C70)
#define JNKCDCJJBPO_JPFOFAGPCME__CTOR_OFFSET UNITYSDK_OFFSET(0x16298C60)

inline static constexpr unsigned int JNKCDCJJBPO_JPFOFAGPCME_TypeDefinitionIndex = 41908;

class JNKCDCJJBPO_JPFOFAGPCME : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::UnityEngine::Collider*>* KGNHGALOBKJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNKCDCJJBPO_JPFOFAGPCME__CTOR_OFFSET))(this);
	}

	::System::Boolean ILIFKBFGIHI(::UnityEngine::Collider* GOPGFMPGLAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + JNKCDCJJBPO_JPFOFAGPCME_ILIFKBFGIHI_OFFSET))(this, GOPGFMPGLAA);
	}
};
