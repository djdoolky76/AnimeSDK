#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class CCPIDFIMOKI;
class NPAHHNBDBED;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ELPHCLPCMLD_BEJPOMDDOFI_OFFSET UNITYSDK_OFFSET(0x38A6C0)
#define ELPHCLPCMLD_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x83AF90)
#define ELPHCLPCMLD_EKNGKFGPDNP_OFFSET UNITYSDK_OFFSET(0x83AFA0)
#define ELPHCLPCMLD_HDGLHIJKNFG_OFFSET UNITYSDK_OFFSET(0x2A8C30)

inline static constexpr unsigned int ELPHCLPCMLD_TypeDefinitionIndex = 88128;

struct alignas(8) ELPHCLPCMLD
{
	::System::Collections::Generic::List_1<::NPAHHNBDBED*>* _HAEONLMBACA_k__BackingField; // 0x10

	::System::Boolean CHJNLPFIIMA(::CCPIDFIMOKI* JFOCNGJBBPF, ::NPAHHNBDBED*& ABCCDLGACHO)
	{
		return ((::System::Boolean(*)(::PVOID, ::CCPIDFIMOKI*, ::NPAHHNBDBED*&))((::PBYTE)hIl2Cpp + ELPHCLPCMLD_CHJNLPFIIMA_OFFSET))(this, JFOCNGJBBPF, ABCCDLGACHO);
	}

	::System::Void EKNGKFGPDNP(::NPAHHNBDBED* ABCCDLGACHO)
	{
		return ((::System::Void(*)(::PVOID, ::NPAHHNBDBED*))((::PBYTE)hIl2Cpp + ELPHCLPCMLD_EKNGKFGPDNP_OFFSET))(this, ABCCDLGACHO);
	}

	::System::Void BEJPOMDDOFI(::System::Collections::Generic::List_1<::NPAHHNBDBED*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::NPAHHNBDBED*>*))((::PBYTE)hIl2Cpp + ELPHCLPCMLD_BEJPOMDDOFI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::NPAHHNBDBED*>* HDGLHIJKNFG()
	{
		return ((::System::Collections::Generic::List_1<::NPAHHNBDBED*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELPHCLPCMLD_HDGLHIJKNFG_OFFSET))(this);
	}
};
