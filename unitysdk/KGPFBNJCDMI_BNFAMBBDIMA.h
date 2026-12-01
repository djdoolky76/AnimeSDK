#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define KGPFBNJCDMI_BNFAMBBDIMA_MHBKDAPEFNN_OFFSET UNITYSDK_OFFSET(0x1B846A10)
#define KGPFBNJCDMI_BNFAMBBDIMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B846A00)

inline static constexpr unsigned int KGPFBNJCDMI_BNFAMBBDIMA_TypeDefinitionIndex = 82831;

class KGPFBNJCDMI_BNFAMBBDIMA : public ::System::Object
{
public:
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* NKCALPDMPEC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPFBNJCDMI_BNFAMBBDIMA__CTOR_OFFSET))(this);
	}

	::System::Void MHBKDAPEFNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPFBNJCDMI_BNFAMBBDIMA_MHBKDAPEFNN_OFFSET))(this);
	}
};
