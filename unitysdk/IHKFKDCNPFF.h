#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLGEEKOEJEN.h"
#include "unitysdk/IAPHABAKOII.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IHKFKDCNPFF_BMDHJICGPNH_OFFSET UNITYSDK_OFFSET(0x18904A00)
#define IHKFKDCNPFF__CTOR_OFFSET UNITYSDK_OFFSET(0x18904960)

inline static constexpr unsigned int IHKFKDCNPFF_TypeDefinitionIndex = 11625;

class IHKFKDCNPFF : public ::FLGEEKOEJEN
{
public:
	::System::Collections::Generic::List_1<::System::String*>* _IDNPDBAIEAN_k__BackingField; // 0x40

	::System::Void _ctor(::IAPHABAKOII PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IAPHABAKOII, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IHKFKDCNPFF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::String*>* BMDHJICGPNH()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHKFKDCNPFF_BMDHJICGPNH_OFFSET))(this);
	}
};
