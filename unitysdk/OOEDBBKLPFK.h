#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class LACHJAJGPHO_1;
template <typename T> class OFFOKECEPFF_1;

#define OOEDBBKLPFK_HHNNNBJGAND_OFFSET UNITYSDK_OFFSET(0x148C6B50)
#define OOEDBBKLPFK_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x148C6A40)
#define OOEDBBKLPFK__CTOR_OFFSET UNITYSDK_OFFSET(0x148C6AE0)

inline static constexpr unsigned int OOEDBBKLPFK_TypeDefinitionIndex = 59329;

class OOEDBBKLPFK : public ::NDJMLGEEHAC
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* BAFLOFDGNHK; // 0x88
	::OFFOKECEPFF_1<::System::Boolean>* JHAKHGIJNMH; // 0x90
	::LACHJAJGPHO_1<::System::Int32>* LHDHDIEHNFK; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOEDBBKLPFK__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOEDBBKLPFK_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void HHNNNBJGAND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOEDBBKLPFK_HHNNNBJGAND_OFFSET))(this);
	}
};
