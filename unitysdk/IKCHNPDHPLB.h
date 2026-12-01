#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLIBEDKMFJO.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define IKCHNPDHPLB_DDDNCCJFGOD_OFFSET UNITYSDK_OFFSET(0x18A3F040)
#define IKCHNPDHPLB_FENNKINHBLK_OFFSET UNITYSDK_OFFSET(0x18A3F020)
#define IKCHNPDHPLB_IAPOCCMFODM_OFFSET UNITYSDK_OFFSET(0x18A3F000)
#define IKCHNPDHPLB_MNMDONOKPOJ_OFFSET UNITYSDK_OFFSET(0x18A3F030)
#define IKCHNPDHPLB_NFHICNLGLJO_OFFSET UNITYSDK_OFFSET(0x18A3F010)
#define IKCHNPDHPLB_OPALNMOECCD_OFFSET UNITYSDK_OFFSET(0x18A3F050)
#define IKCHNPDHPLB__CTOR_OFFSET UNITYSDK_OFFSET(0x18A3EFD0)

inline static constexpr unsigned int IKCHNPDHPLB_TypeDefinitionIndex = 40759;

class IKCHNPDHPLB : public ::FLIBEDKMFJO
{
public:
	::System::String* _DLCEJBPKMPA_k__BackingField; // 0x10
	::System::Action_1<::System::String*>* _BHKGIJEKMFP_k__BackingField; // 0x18
	::System::String* _ILPEGHFAKLP_k__BackingField; // 0x20
	::System::Action* _PMOKAODGGOA_k__BackingField; // 0x28
	::System::String* _PLPKMAHKMEE_k__BackingField; // 0x30
	::System::Action* _ELJMBONJOAB_k__BackingField; // 0x38

	::System::Void _ctor(::System::String* KDFJHNFFNJL, ::System::String* AMHMECHKDAE, ::System::String* OGAAJMNIFEO, ::System::Action* MKLCPKJDIPG, ::System::Action* IHFOFGGENIN, ::System::Action_1<::System::String*>* MFNDADBNAJK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Action*, ::System::Action*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + IKCHNPDHPLB__CTOR_OFFSET))(this, KDFJHNFFNJL, AMHMECHKDAE, OGAAJMNIFEO, MKLCPKJDIPG, IHFOFGGENIN, MFNDADBNAJK);
	}

	::System::Action_1<::System::String*>* IAPOCCMFODM()
	{
		return ((::System::Action_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCHNPDHPLB_IAPOCCMFODM_OFFSET))(this);
	}

	::System::String* NFHICNLGLJO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCHNPDHPLB_NFHICNLGLJO_OFFSET))(this);
	}

	::System::String* FENNKINHBLK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCHNPDHPLB_FENNKINHBLK_OFFSET))(this);
	}

	::System::Action* MNMDONOKPOJ()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCHNPDHPLB_MNMDONOKPOJ_OFFSET))(this);
	}

	::System::Action* DDDNCCJFGOD()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCHNPDHPLB_DDDNCCJFGOD_OFFSET))(this);
	}

	::System::String* OPALNMOECCD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKCHNPDHPLB_OPALNMOECCD_OFFSET))(this);
	}
};
