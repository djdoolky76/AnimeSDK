#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NELPCEJDKHK.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define AIBCDNNFOOC__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A86030)
#define AIBCDNNFOOC__CTOR_OFFSET UNITYSDK_OFFSET(0x13A85FA0)

inline static constexpr unsigned int AIBCDNNFOOC_TypeDefinitionIndex = 46229;

class AIBCDNNFOOC : public ::System::Object
{
public:
	static ::AIBCDNNFOOC** StaticGet_HCEHGMLFIBD()
	{
		return (::AIBCDNNFOOC**)Il2CppClass::FromTypeDefinitionIndex(AIBCDNNFOOC_TypeDefinitionIndex)->GetStaticField(0x4EE80);
	}
	::System::Collections::Generic::List_1<::NELPCEJDKHK>* PNFPNNJKDGN; // 0x10
	::System::Collections::Generic::List_1<::NELPCEJDKHK>* NHDCFHAGDIM; // 0x18
	::System::Int64 HLDPGDEBDAF; // 0x20
	::System::Int64 BNDKDAHFBDG; // 0x28
	::System::Int64 BFLAEMMGKEI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIBCDNNFOOC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AIBCDNNFOOC__CCTOR_OFFSET))();
	}
};
