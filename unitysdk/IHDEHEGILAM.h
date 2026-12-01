#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ACDNEKKOJAM;
class CIEIDBDPGIE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IHDEHEGILAM_EGFKJJCCKFH_OFFSET UNITYSDK_OFFSET(0x18E0E380)
#define IHDEHEGILAM_LPNKKPCBLIL_OFFSET UNITYSDK_OFFSET(0x18E0E1C0)
#define IHDEHEGILAM_MNOHJOBBOIP_OFFSET UNITYSDK_OFFSET(0x18E0E390)
#define IHDEHEGILAM_NALGIMAGDDF_OFFSET UNITYSDK_OFFSET(0x18E0E0C0)
#define IHDEHEGILAM_OPBELEDNGPJ_OFFSET UNITYSDK_OFFSET(0x18E0DFE0)
#define IHDEHEGILAM__CTOR_OFFSET UNITYSDK_OFFSET(0x18E0DDC0)

inline static constexpr unsigned int IHDEHEGILAM_TypeDefinitionIndex = 45207;

class IHDEHEGILAM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::CIEIDBDPGIE*>* _MOCJDHLHBHI_k__BackingField; // 0x10
	::ACDNEKKOJAM* PHHDCIKMJBO; // 0x18
	::System::UInt64 GFEHMIBBHJM; // 0x20
	::System::UInt64 NIPPJAGFGHE; // 0x28
	::System::UInt64 OHNFOBHIKAG; // 0x30
	::System::UInt64 OIOFPAAODHI; // 0x38

	::System::Void _ctor(::ACDNEKKOJAM* JEPEBOANLLG)
	{
		return ((::System::Void(*)(::PVOID, ::ACDNEKKOJAM*))((::PBYTE)hIl2Cpp + IHDEHEGILAM__CTOR_OFFSET))(this, JEPEBOANLLG);
	}

	::System::String* OPBELEDNGPJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHDEHEGILAM_OPBELEDNGPJ_OFFSET))(this);
	}

	::System::String* NALGIMAGDDF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHDEHEGILAM_NALGIMAGDDF_OFFSET))(this);
	}

	::System::String* LPNKKPCBLIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHDEHEGILAM_LPNKKPCBLIL_OFFSET))(this);
	}

	::System::Void EGFKJJCCKFH(::System::Collections::Generic::List_1<::CIEIDBDPGIE*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::CIEIDBDPGIE*>*))((::PBYTE)hIl2Cpp + IHDEHEGILAM_EGFKJJCCKFH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::CIEIDBDPGIE*>* MNOHJOBBOIP()
	{
		return ((::System::Collections::Generic::List_1<::CIEIDBDPGIE*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHDEHEGILAM_MNOHJOBBOIP_OFFSET))(this);
	}
};
