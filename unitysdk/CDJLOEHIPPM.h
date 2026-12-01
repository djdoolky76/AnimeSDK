#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IGKMBELGGHM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CDJLOEHIPPM_CGHENMOIOKB_OFFSET UNITYSDK_OFFSET(0x17ADD3E0)
#define CDJLOEHIPPM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17ADD770)
#define CDJLOEHIPPM_FDLLKBLEDLI_OFFSET UNITYSDK_OFFSET(0x17ADD520)
#define CDJLOEHIPPM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17ADD860)
#define CDJLOEHIPPM_HLNMHAPKNIL_OFFSET UNITYSDK_OFFSET(0x17ADD990)
#define CDJLOEHIPPM_KPPKLOJFIAK_OFFSET UNITYSDK_OFFSET(0x17ADD870)
#define CDJLOEHIPPM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17ADD980)
#define CDJLOEHIPPM_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x17ADD630)
#define CDJLOEHIPPM__CTOR_OFFSET UNITYSDK_OFFSET(0x17ADD3D0)

inline static constexpr unsigned int CDJLOEHIPPM_TypeDefinitionIndex = 14137;

class CDJLOEHIPPM : public ::System::Object
{
public:
	::System::String* AOLCDIFEKNN; // 0x10
	::System::String* AODDEIOOKIO; // 0x18
	::IGKMBELGGHM PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* FJDOPHKKFBI; // 0x38
	::System::Byte FAENICJPIJI; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 BHGLINJPAID; // 0x44
	::System::Int32 KHEKFMFIJGO; // 0x48

	::System::Void _ctor(::IGKMBELGGHM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IGKMBELGGHM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CDJLOEHIPPM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 CGHENMOIOKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJLOEHIPPM_CGHENMOIOKB_OFFSET))(this);
	}

	::System::String* FDLLKBLEDLI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJLOEHIPPM_FDLLKBLEDLI_OFFSET))(this);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJLOEHIPPM_PHLGLDBDAEB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJLOEHIPPM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CDJLOEHIPPM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* KPPKLOJFIAK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJLOEHIPPM_KPPKLOJFIAK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJLOEHIPPM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* HLNMHAPKNIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJLOEHIPPM_HLNMHAPKNIL_OFFSET))(this);
	}
};
