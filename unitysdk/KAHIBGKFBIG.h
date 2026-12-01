#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJBBAEPAKLE.h"
#include "unitysdk/IDFIALMENNC.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }

#define KAHIBGKFBIG_LIMNEGNLOIN_OFFSET UNITYSDK_OFFSET(0x18252360)
#define KAHIBGKFBIG_NPBOEDKDCML_OFFSET UNITYSDK_OFFSET(0x18252710)
#define KAHIBGKFBIG_PBOECFEHHHM_OFFSET UNITYSDK_OFFSET(0x18252340)
#define KAHIBGKFBIG__CTOR_OFFSET UNITYSDK_OFFSET(0x18252330)

inline static constexpr unsigned int KAHIBGKFBIG_TypeDefinitionIndex = 15160;

class KAHIBGKFBIG : public ::BJBBAEPAKLE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Double>* FACHMLLJMDD; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* PPJDCCGOBAM; // 0x50

	::System::Void _ctor(::IDFIALMENNC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IDFIALMENNC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KAHIBGKFBIG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Double>* PBOECFEHHHM()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Double>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAHIBGKFBIG_PBOECFEHHHM_OFFSET))(this);
	}

	::System::Void LIMNEGNLOIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAHIBGKFBIG_LIMNEGNLOIN_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::String*>* NPBOEDKDCML()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAHIBGKFBIG_NPBOEDKDCML_OFFSET))(this);
	}
};
