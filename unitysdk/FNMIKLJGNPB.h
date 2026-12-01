#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PJFEMGJMCID.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define FNMIKLJGNPB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16C1A800)
#define FNMIKLJGNPB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16C1A6D0)
#define FNMIKLJGNPB_HFILFDPJMIA_OFFSET UNITYSDK_OFFSET(0x16C1A6E0)
#define FNMIKLJGNPB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16C1A7F0)
#define FNMIKLJGNPB_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x16C1A5C0)
#define FNMIKLJGNPB__CTOR_OFFSET UNITYSDK_OFFSET(0x16C1A5B0)

inline static constexpr unsigned int FNMIKLJGNPB_TypeDefinitionIndex = 15412;

class FNMIKLJGNPB : public ::System::Object
{
public:
	::System::String* PKNAAFCHGDN; // 0x10
	::System::String* JDPOPGJNMME; // 0x18
	::PJFEMGJMCID PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A

	::System::Void _ctor(::PJFEMGJMCID PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PJFEMGJMCID, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FNMIKLJGNPB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* MBNIKIOKLAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMIKLJGNPB_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FNMIKLJGNPB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* HFILFDPJMIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMIKLJGNPB_HFILFDPJMIA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMIKLJGNPB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMIKLJGNPB_DJOBENINBLG_OFFSET))(this);
	}
};
