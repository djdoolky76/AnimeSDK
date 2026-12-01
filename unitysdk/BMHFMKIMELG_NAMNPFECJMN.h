#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MILKANLKBCD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BMHFMKIMELG_NAMNPFECJMN_DGPAFPCGDDE_OFFSET UNITYSDK_OFFSET(0x177BA7D0)
#define BMHFMKIMELG_NAMNPFECJMN_HLJCMEOOONM_OFFSET UNITYSDK_OFFSET(0x177BA950)
#define BMHFMKIMELG_NAMNPFECJMN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x177BAC40)
#define BMHFMKIMELG_NAMNPFECJMN__CTOR_OFFSET UNITYSDK_OFFSET(0x177BA740)

inline static constexpr unsigned int BMHFMKIMELG_NAMNPFECJMN_TypeDefinitionIndex = 58682;

class BMHFMKIMELG_NAMNPFECJMN : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MILKANLKBCD*>* NPDNMEEABOF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMHFMKIMELG_NAMNPFECJMN__CTOR_OFFSET))(this);
	}

	::MILKANLKBCD* DGPAFPCGDDE(::System::String* KMLFAPFNPGO)
	{
		return ((::MILKANLKBCD*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BMHFMKIMELG_NAMNPFECJMN_DGPAFPCGDDE_OFFSET))(this, KMLFAPFNPGO);
	}

	::MILKANLKBCD* HLJCMEOOONM(::System::String* KMLFAPFNPGO)
	{
		return ((::MILKANLKBCD*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BMHFMKIMELG_NAMNPFECJMN_HLJCMEOOONM_OFFSET))(this, KMLFAPFNPGO);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMHFMKIMELG_NAMNPFECJMN_MJPNJNDNLIE_OFFSET))(this);
	}
};
