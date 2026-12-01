#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMEFDOKPAGB.h"
#include "unitysdk/IDBDOMCPEHC.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NCHAGAANLOM__CCTOR_OFFSET UNITYSDK_OFFSET(0x207CD830)
#define NCHAGAANLOM__CTOR_OFFSET UNITYSDK_OFFSET(0x207CD820)

inline static constexpr unsigned int NCHAGAANLOM_TypeDefinitionIndex = 98613;

class NCHAGAANLOM : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::IDBDOMCPEHC, ::CMEFDOKPAGB>** StaticGet_FHPGGDEECGK()
	{
		return (::System::Collections::Generic::Dictionary_2<::IDBDOMCPEHC, ::CMEFDOKPAGB>**)Il2CppClass::FromTypeDefinitionIndex(NCHAGAANLOM_TypeDefinitionIndex)->GetStaticField(0x56170);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHAGAANLOM__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCHAGAANLOM__CCTOR_OFFSET))();
	}
};
