#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAHLBJDKAEJ.h"
#include "unitysdk/JFKBLLOEEDB.h"

class MFMJJPPCBLI;

#define JLIKIHLFLNF_JECELCHEBHA_OFFSET UNITYSDK_OFFSET(0x165D74F0)
#define JLIKIHLFLNF_OIEBLGEIDNI_OFFSET UNITYSDK_OFFSET(0x165D7500)
#define JLIKIHLFLNF__CTOR_OFFSET UNITYSDK_OFFSET(0x165D74D0)

inline static constexpr unsigned int JLIKIHLFLNF_TypeDefinitionIndex = 88195;

class JLIKIHLFLNF : public ::NAHLBJDKAEJ
{
public:
	::System::Int32 _LJNFGBFPAJM_k__BackingField; // 0xA8

	::System::Void _ctor(::JFKBLLOEEDB PHHDCIKMJBO, ::System::Int32 BIOCAHKFBAA, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JFKBLLOEEDB, ::System::Int32, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JLIKIHLFLNF__CTOR_OFFSET))(this, PHHDCIKMJBO, BIOCAHKFBAA, HCKFGMGHFLF);
	}

	::System::Void JECELCHEBHA(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JLIKIHLFLNF_JECELCHEBHA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 OIEBLGEIDNI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLIKIHLFLNF_OIEBLGEIDNI_OFFSET))(this);
	}
};
