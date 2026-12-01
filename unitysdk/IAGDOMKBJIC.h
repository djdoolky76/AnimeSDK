#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class HMFKLNIKKFM;
namespace System { class Object; }
namespace System::Collections { class IEnumerable; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
template <typename T> class IGGCHNBOLLA_1;
template <typename T> class OFFOKECEPFF_1;

#define IAGDOMKBJIC_ALPIPAKILLK_OFFSET UNITYSDK_OFFSET(0x18DDD2E0)
#define IAGDOMKBJIC_EMHEDNNNNKN_OFFSET UNITYSDK_OFFSET(0x18DDD8E0)
#define IAGDOMKBJIC_HGJBNBODOJI_OFFSET UNITYSDK_OFFSET(0x18DDD490)
#define IAGDOMKBJIC_ICDNJKLGFNM_OFFSET UNITYSDK_OFFSET(0x18DDD8D0)
#define IAGDOMKBJIC_LCJGPMGJBCO_OFFSET UNITYSDK_OFFSET(0x18DDCF30)
#define IAGDOMKBJIC_MPKCDIJLDBI_OFFSET UNITYSDK_OFFSET(0x18DDD370)
#define IAGDOMKBJIC_NGGNNAJACFG_OFFSET UNITYSDK_OFFSET(0x18DDD8F0)
#define IAGDOMKBJIC_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x18DDCEE0)
#define IAGDOMKBJIC__CTOR_OFFSET UNITYSDK_OFFSET(0x18DDD290)

inline static constexpr unsigned int IAGDOMKBJIC_TypeDefinitionIndex = 40200;

class IAGDOMKBJIC : public ::DPIOKDHLOJJ
{
public:
	::IGGCHNBOLLA_1<::System::Object*>* _AELFKADODAH_k__BackingField; // 0x50
	::OFFOKECEPFF_1<::System::Int32>* LIODHNJGNNG; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAGDOMKBJIC__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + IAGDOMKBJIC_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void LCJGPMGJBCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAGDOMKBJIC_LCJGPMGJBCO_OFFSET))(this);
	}

	::System::Void ALPIPAKILLK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAGDOMKBJIC_ALPIPAKILLK_OFFSET))(this);
	}

	::System::Void MPKCDIJLDBI(::System::Int32 CPHJOACCOKO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IAGDOMKBJIC_MPKCDIJLDBI_OFFSET))(this, CPHJOACCOKO);
	}

	::System::Collections::Generic::IEnumerable_1<::System::Object*>* HGJBNBODOJI()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAGDOMKBJIC_HGJBNBODOJI_OFFSET))(this);
	}

	::System::Void ICDNJKLGFNM(::IGGCHNBOLLA_1<::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IGGCHNBOLLA_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IAGDOMKBJIC_ICDNJKLGFNM_OFFSET))(this, HNKPIJBBEMN);
	}

	::IGGCHNBOLLA_1<::System::Object*>* EMHEDNNNNKN()
	{
		return ((::IGGCHNBOLLA_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAGDOMKBJIC_EMHEDNNNNKN_OFFSET))(this);
	}

	::System::Collections::IEnumerable* NGGNNAJACFG()
	{
		return ((::System::Collections::IEnumerable*(*)(::PVOID))((::PBYTE)hIl2Cpp + IAGDOMKBJIC_NGGNNAJACFG_OFFSET))(this);
	}
};
