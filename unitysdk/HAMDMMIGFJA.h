#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPHLKIPAGFN.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }

#define HAMDMMIGFJA_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x13A33530)
#define HAMDMMIGFJA_CHNCPFJGAMD_OFFSET UNITYSDK_OFFSET(0x13A33750)
#define HAMDMMIGFJA_DOEDLFLKIKJ_OFFSET UNITYSDK_OFFSET(0x13A33580)
#define HAMDMMIGFJA_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x13A33740)
#define HAMDMMIGFJA__CTOR_OFFSET UNITYSDK_OFFSET(0x13A33520)

inline static constexpr unsigned int HAMDMMIGFJA_TypeDefinitionIndex = 96476;

class HAMDMMIGFJA : public ::KPHLKIPAGFN
{
public:
	::System::Int32 _EHGEJLLEMHO_k__BackingField; // 0x10

	::System::Void _ctor(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HAMDMMIGFJA__CTOR_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Boolean CHJNLPFIIMA(::System::Collections::Generic::IList_1<::System::Int32>* OCALLEOPBIO)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + HAMDMMIGFJA_CHJNLPFIIMA_OFFSET))(this, OCALLEOPBIO);
	}

	::System::Int32 DOEDLFLKIKJ(::System::Collections::Generic::IList_1<::System::Int32>* OCALLEOPBIO)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + HAMDMMIGFJA_DOEDLFLKIKJ_OFFSET))(this, OCALLEOPBIO);
	}

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAMDMMIGFJA_NEJBIFPNGHM_OFFSET))(this);
	}

	::System::Int32 CHNCPFJGAMD(::System::Collections::Generic::IList_1<::System::Int32>* JHCNJMPAMGC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + HAMDMMIGFJA_CHNCPFJGAMD_OFFSET))(this, JHCNJMPAMGC);
	}
};
