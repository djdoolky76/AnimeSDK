#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANLMDMMJMKK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ECCCDAIJPCL_DEGJKCCCGPD_OFFSET UNITYSDK_OFFSET(0x193530A0)
#define ECCCDAIJPCL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x193531B0)
#define ECCCDAIJPCL_EFIHDNELJHA_OFFSET UNITYSDK_OFFSET(0x193533B0)
#define ECCCDAIJPCL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x19352F70)
#define ECCCDAIJPCL_IENJJBHJFLB_OFFSET UNITYSDK_OFFSET(0x193532A0)
#define ECCCDAIJPCL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19353090)
#define ECCCDAIJPCL_OJDHOJBGMFD_OFFSET UNITYSDK_OFFSET(0x19352F80)
#define ECCCDAIJPCL__CTOR_OFFSET UNITYSDK_OFFSET(0x19352F60)

inline static constexpr unsigned int ECCCDAIJPCL_TypeDefinitionIndex = 15966;

class ECCCDAIJPCL : public ::System::Object
{
public:
	::System::String* NJJAMIDGMKE; // 0x10
	::System::String* EAOHKEHIFIB; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* KOLCCMHEMPD; // 0x28
	::System::String* FDKOAMBIEKE; // 0x30
	::ANLMDMMJMKK PCKGGOHFLAO; // 0x38
	::System::Byte FAENICJPIJI; // 0x48
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x49
	::System::Byte IBBLKMJBGBE; // 0x4A

	::System::Void _ctor(::ANLMDMMJMKK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ANLMDMMJMKK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ECCCDAIJPCL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ECCCDAIJPCL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* OJDHOJBGMFD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCCDAIJPCL_OJDHOJBGMFD_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCCDAIJPCL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* DEGJKCCCGPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCCDAIJPCL_DEGJKCCCGPD_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCCDAIJPCL_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* IENJJBHJFLB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCCDAIJPCL_IENJJBHJFLB_OFFSET))(this);
	}

	::System::String* EFIHDNELJHA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECCCDAIJPCL_EFIHDNELJHA_OFFSET))(this);
	}
};
