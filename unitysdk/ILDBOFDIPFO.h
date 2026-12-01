#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"
#include "unitysdk/PCINCHMPNJD.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
template <typename T> class OFFOKECEPFF_1;
template <typename T> class PGMHFOFPNIN_1;
template <typename T> class PLAHMKIMBOO_1;

#define ILDBOFDIPFO_AIGLEFOMAFD_OFFSET UNITYSDK_OFFSET(0x16394C00)
#define ILDBOFDIPFO_BMLNLNAFEKF_OFFSET UNITYSDK_OFFSET(0x16394DE0)
#define ILDBOFDIPFO_GKONAMDFHHB_OFFSET UNITYSDK_OFFSET(0x16394DF0)
#define ILDBOFDIPFO_LAMJLCGLBNL_OFFSET UNITYSDK_OFFSET(0x16394DD0)
#define ILDBOFDIPFO_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x16394710)
#define ILDBOFDIPFO__CTOR_OFFSET UNITYSDK_OFFSET(0x16394B60)

inline static constexpr unsigned int ILDBOFDIPFO_TypeDefinitionIndex = 92365;

class ILDBOFDIPFO : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::Boolean>* DCLEEHMNGOI; // 0x88
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::PGMHFOFPNIN_1<::System::Boolean>*>* NONINOFFMOL; // 0x90
	::System::Collections::Generic::IReadOnlyDictionary_2<::PCINCHMPNJD, ::PLAHMKIMBOO_1<::System::Boolean>*>* _DFAHKANCBHG_k__BackingField; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILDBOFDIPFO__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILDBOFDIPFO_ONCREATEPROPERTY_OFFSET))(this);
	}

	::PGMHFOFPNIN_1<::System::Boolean>* AIGLEFOMAFD(::System::Int32 JPDJDMDLIGI, ::System::Boolean DCJHHELNDHC)
	{
		return ((::PGMHFOFPNIN_1<::System::Boolean>*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + ILDBOFDIPFO_AIGLEFOMAFD_OFFSET))(this, JPDJDMDLIGI, DCJHHELNDHC);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::PCINCHMPNJD, ::PLAHMKIMBOO_1<::System::Boolean>*>* LAMJLCGLBNL()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::PCINCHMPNJD, ::PLAHMKIMBOO_1<::System::Boolean>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILDBOFDIPFO_LAMJLCGLBNL_OFFSET))(this);
	}

	::System::Void BMLNLNAFEKF(::System::Collections::Generic::IReadOnlyDictionary_2<::PCINCHMPNJD, ::PLAHMKIMBOO_1<::System::Boolean>*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyDictionary_2<::PCINCHMPNJD, ::PLAHMKIMBOO_1<::System::Boolean>*>*))((::PBYTE)hIl2Cpp + ILDBOFDIPFO_BMLNLNAFEKF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GKONAMDFHHB(::System::Int32 JPDJDMDLIGI, ::System::Boolean DCJHHELNDHC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + ILDBOFDIPFO_GKONAMDFHHB_OFFSET))(this, JPDJDMDLIGI, DCJHHELNDHC);
	}
};
