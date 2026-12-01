#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define BDOOHAEFIKA_FAFCEIBKHNM_BANFHGIDCEO_OFFSET UNITYSDK_OFFSET(0x13AB3A70)
#define BDOOHAEFIKA_FAFCEIBKHNM__CTOR_OFFSET UNITYSDK_OFFSET(0x13AB3A60)

inline static constexpr unsigned int BDOOHAEFIKA_FAFCEIBKHNM_TypeDefinitionIndex = 80540;

class BDOOHAEFIKA_FAFCEIBKHNM : public ::System::Object
{
public:
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* FHBFDMELGAK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_FAFCEIBKHNM__CTOR_OFFSET))(this);
	}

	::System::Void BANFHGIDCEO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_FAFCEIBKHNM_BANFHGIDCEO_OFFSET))(this);
	}
};
