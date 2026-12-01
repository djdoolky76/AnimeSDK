#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOKLONFKPAL.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/BIJAECHFPDG.h"
#include "unitysdk/ICOHHKEIFDE.h"

namespace UnityEngine { class Transform; }

#define PLONDFGNOFC_DIDLPBEFLIJ_OFFSET UNITYSDK_OFFSET(0x1660FBC0)
#define PLONDFGNOFC_HPAJDDMPHMD_OFFSET UNITYSDK_OFFSET(0x1660FC60)
#define PLONDFGNOFC_ICDKKNJECEN_OFFSET UNITYSDK_OFFSET(0x166101B0)
#define PLONDFGNOFC_PMPMALJLCAJ_OFFSET UNITYSDK_OFFSET(0x1660FD00)
#define PLONDFGNOFC__CTOR_OFFSET UNITYSDK_OFFSET(0x1660FBB0)

inline static constexpr unsigned int PLONDFGNOFC_TypeDefinitionIndex = 79226;

class PLONDFGNOFC : public ::System::Object
{
public:
	// static const ::System::Single FHAKCNGMHKF; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLONDFGNOFC__CTOR_OFFSET))(this);
	}

	static ::System::Single DIDLPBEFLIJ(::System::Single CLFGBOOMEKG, ::System::Single JDOLHEILAHO, ::System::Single HHKAECMGJCM, ::System::Single MPKDDJGJJBH)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PLONDFGNOFC_DIDLPBEFLIJ_OFFSET))(CLFGBOOMEKG, JDOLHEILAHO, HHKAECMGJCM, MPKDDJGJJBH);
	}

	static ::System::Boolean HPAJDDMPHMD(::BIJAECHFPDG NLIGAOIEMNM, ::BIJAECHFPDG INGBFNNCKDE)
	{
		return ((::System::Boolean(*)(::BIJAECHFPDG, ::BIJAECHFPDG))((::PBYTE)hIl2Cpp + PLONDFGNOFC_HPAJDDMPHMD_OFFSET))(NLIGAOIEMNM, INGBFNNCKDE);
	}

	static ::System::Boolean PMPMALJLCAJ(::UnityEngine::Transform* CBDMOGKMJNH, ::BIJAECHFPDG& MIJLKKJLKDH)
	{
		return ((::System::Boolean(*)(::UnityEngine::Transform*, ::BIJAECHFPDG&))((::PBYTE)hIl2Cpp + PLONDFGNOFC_PMPMALJLCAJ_OFFSET))(CBDMOGKMJNH, MIJLKKJLKDH);
	}

	static ::System::Boolean ICDKKNJECEN(::BIJAECHFPDG KBOLAOHHOPB, ::BIJAECHFPDG KDGLIEKCDJB, ::System::Int32 BIOCAHKFBAA, ::BOKLONFKPAL DMIGAEFIJNA, ::ICOHHKEIFDE& JGDKKOCLMFB)
	{
		return ((::System::Boolean(*)(::BIJAECHFPDG, ::BIJAECHFPDG, ::System::Int32, ::BOKLONFKPAL, ::ICOHHKEIFDE&))((::PBYTE)hIl2Cpp + PLONDFGNOFC_ICDKKNJECEN_OFFSET))(KBOLAOHHOPB, KDGLIEKCDJB, BIOCAHKFBAA, DMIGAEFIJNA, JGDKKOCLMFB);
	}
};
