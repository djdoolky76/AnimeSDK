#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GILMMOMHFOJ.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define KGBGFPBPFCF__CCTOR_OFFSET UNITYSDK_OFFSET(0x19EFE110)
#define KGBGFPBPFCF__CTOR_OFFSET UNITYSDK_OFFSET(0x19EFE100)

inline static constexpr unsigned int KGBGFPBPFCF_TypeDefinitionIndex = 60781;

class KGBGFPBPFCF : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::GILMMOMHFOJ>** StaticGet_MNGNEGOCKMJ()
	{
		return (::System::Collections::Generic::List_1<::GILMMOMHFOJ>**)Il2CppClass::FromTypeDefinitionIndex(KGBGFPBPFCF_TypeDefinitionIndex)->GetStaticField(0x370D0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGBGFPBPFCF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KGBGFPBPFCF__CCTOR_OFFSET))();
	}
};
