#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNAEEKPKMPB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define AHCDEDNIENA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17F72C70)
#define AHCDEDNIENA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17F72EB0)
#define AHCDEDNIENA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17F72D60)
#define AHCDEDNIENA_MIFDGAKEDPB_OFFSET UNITYSDK_OFFSET(0x17F72D70)
#define AHCDEDNIENA_OMBJAEHMHNG_OFFSET UNITYSDK_OFFSET(0x17F72EC0)
#define AHCDEDNIENA__CTOR_OFFSET UNITYSDK_OFFSET(0x17F72C60)

inline static constexpr unsigned int AHCDEDNIENA_TypeDefinitionIndex = 11698;

class AHCDEDNIENA : public ::System::Object
{
public:
	::System::String* BAIEDKKCOKN; // 0x10
	::CNAEEKPKMPB PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 NGFEGHKCOOD; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36

	::System::Void _ctor(::CNAEEKPKMPB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CNAEEKPKMPB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AHCDEDNIENA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHCDEDNIENA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AHCDEDNIENA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 MIFDGAKEDPB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHCDEDNIENA_MIFDGAKEDPB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AHCDEDNIENA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* OMBJAEHMHNG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHCDEDNIENA_OMBJAEHMHNG_OFFSET))(this);
	}
};
