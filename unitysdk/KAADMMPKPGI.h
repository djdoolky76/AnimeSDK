#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BMNLOGPJBNI;
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KAADMMPKPGI_BMDHDCMMPMO_OFFSET UNITYSDK_OFFSET(0x10B7C610)
#define KAADMMPKPGI_IJHPBIOBEKM_OFFSET UNITYSDK_OFFSET(0x10B7C3D0)
#define KAADMMPKPGI_MBAFCHELFOA_OFFSET UNITYSDK_OFFSET(0x10B7C6A0)
#define KAADMMPKPGI_OKAHEIMIOLB_OFFSET UNITYSDK_OFFSET(0x10B7C440)
#define KAADMMPKPGI__CTOR_OFFSET UNITYSDK_OFFSET(0x10B7C350)

inline static constexpr unsigned int KAADMMPKPGI_TypeDefinitionIndex = 41876;

class KAADMMPKPGI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::BMNLOGPJBNI*>* CBCOADGBCIG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAADMMPKPGI__CTOR_OFFSET))(this);
	}

	::System::Void IJHPBIOBEKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAADMMPKPGI_IJHPBIOBEKM_OFFSET))(this);
	}

	::System::Void OKAHEIMIOLB(::System::Action* KMEPKFMCONF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + KAADMMPKPGI_OKAHEIMIOLB_OFFSET))(this, KMEPKFMCONF);
	}

	::System::Void BMDHDCMMPMO(::BMNLOGPJBNI* HMIIKLGKOEJ)
	{
		return ((::System::Void(*)(::PVOID, ::BMNLOGPJBNI*))((::PBYTE)hIl2Cpp + KAADMMPKPGI_BMDHDCMMPMO_OFFSET))(this, HMIIKLGKOEJ);
	}

	::System::Void MBAFCHELFOA(::System::String* KJIIBBPFBAG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KAADMMPKPGI_MBAFCHELFOA_OFFSET))(this, KJIIBBPFBAG);
	}
};
