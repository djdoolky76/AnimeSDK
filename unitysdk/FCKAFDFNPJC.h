#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDKPFBELPFA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FCKAFDFNPJC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x19040B80)
#define FCKAFDFNPJC_FFNCPADMMLI_OFFSET UNITYSDK_OFFSET(0x19040A40)
#define FCKAFDFNPJC_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x19040920)
#define FCKAFDFNPJC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x19040910)
#define FCKAFDFNPJC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19040A30)
#define FCKAFDFNPJC__CTOR_OFFSET UNITYSDK_OFFSET(0x19040900)

inline static constexpr unsigned int FCKAFDFNPJC_TypeDefinitionIndex = 17078;

class FCKAFDFNPJC : public ::System::Object
{
public:
	::System::String* HCGGKAJNPMP; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::PDKPFBELPFA PCKGGOHFLAO; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 NBLPGLOBDCA; // 0x34

	::System::Void _ctor(::PDKPFBELPFA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PDKPFBELPFA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FCKAFDFNPJC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FCKAFDFNPJC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKAFDFNPJC_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKAFDFNPJC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 FFNCPADMMLI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKAFDFNPJC_FFNCPADMMLI_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCKAFDFNPJC_DJOBENINBLG_OFFSET))(this);
	}
};
