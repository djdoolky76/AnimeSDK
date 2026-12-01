#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GAOKIMBDGCO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ONGNFABDPDI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x180981D0)
#define ONGNFABDPDI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x180982C0)
#define ONGNFABDPDI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x180982D0)
#define ONGNFABDPDI_MGJOACJLCBA_OFFSET UNITYSDK_OFFSET(0x180982E0)
#define ONGNFABDPDI__CTOR_OFFSET UNITYSDK_OFFSET(0x180981C0)

inline static constexpr unsigned int ONGNFABDPDI_TypeDefinitionIndex = 17622;

class ONGNFABDPDI : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::GAOKIMBDGCO PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::String*>* NGNFMABKEJB; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32

	::System::Void _ctor(::GAOKIMBDGCO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GAOKIMBDGCO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ONGNFABDPDI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONGNFABDPDI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ONGNFABDPDI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONGNFABDPDI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* MGJOACJLCBA()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONGNFABDPDI_MGJOACJLCBA_OFFSET))(this);
	}
};
