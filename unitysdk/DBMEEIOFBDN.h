#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAKBPOFFMAP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DBMEEIOFBDN_AIIAHHPCEPC_OFFSET UNITYSDK_OFFSET(0x17AEBCB0)
#define DBMEEIOFBDN_BNPJLLFLDKH_OFFSET UNITYSDK_OFFSET(0x17AEB850)
#define DBMEEIOFBDN_DCODFKOKGEL_OFFSET UNITYSDK_OFFSET(0x17AEBBA0)
#define DBMEEIOFBDN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17AEB760)
#define DBMEEIOFBDN_GOILIDLAPJB_OFFSET UNITYSDK_OFFSET(0x17AEBA80)
#define DBMEEIOFBDN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17AEBB90)
#define DBMEEIOFBDN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17AEBA70)
#define DBMEEIOFBDN_MMOEKAAGILF_OFFSET UNITYSDK_OFFSET(0x17AEB960)
#define DBMEEIOFBDN__CTOR_OFFSET UNITYSDK_OFFSET(0x17AEB750)

inline static constexpr unsigned int DBMEEIOFBDN_TypeDefinitionIndex = 15868;

class DBMEEIOFBDN : public ::System::Object
{
public:
	::System::String* DCJOHLBIPJO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::String* DJIALGEDDNG; // 0x20
	::System::String* EPJEEEOBFAA; // 0x28
	::PAKBPOFFMAP PCKGGOHFLAO; // 0x30
	::System::String* BNBNNDOEHFA; // 0x40
	::System::Int32 IMIIMDEDBLA; // 0x48
	::System::Byte FAENICJPIJI; // 0x4C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4D
	::System::Byte IBBLKMJBGBE; // 0x4E

	::System::Void _ctor(::PAKBPOFFMAP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PAKBPOFFMAP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DBMEEIOFBDN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMEEIOFBDN_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* BNPJLLFLDKH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMEEIOFBDN_BNPJLLFLDKH_OFFSET))(this);
	}

	::System::String* MMOEKAAGILF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMEEIOFBDN_MMOEKAAGILF_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMEEIOFBDN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* GOILIDLAPJB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMEEIOFBDN_GOILIDLAPJB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DBMEEIOFBDN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* DCODFKOKGEL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMEEIOFBDN_DCODFKOKGEL_OFFSET))(this);
	}

	::System::Int32 AIIAHHPCEPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMEEIOFBDN_AIIAHHPCEPC_OFFSET))(this);
	}
};
