#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define EMJAMNEDNCG_NHFCBFDNDNG_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x885C70)
#define EMJAMNEDNCG_NHFCBFDNDNG__CTOR_OFFSET UNITYSDK_OFFSET(0x885BD0)

inline static constexpr unsigned int EMJAMNEDNCG_NHFCBFDNDNG_TypeDefinitionIndex = 58313;

struct alignas(8) EMJAMNEDNCG_NHFCBFDNDNG
{
	::System::Collections::Generic::Stack_1<::System::Collections::IEnumerator*>* HNONIFMOJLH; // 0x10

	::System::Void _ctor(::System::Collections::IEnumerator* MFPICJADBEG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::IEnumerator*))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_NHFCBFDNDNG__CTOR_OFFSET))(this, MFPICJADBEG);
	}

	::System::Void ICIGKKOPOGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG_NHFCBFDNDNG_ICIGKKOPOGM_OFFSET))(this);
	}
};
