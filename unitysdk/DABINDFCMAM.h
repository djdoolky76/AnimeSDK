#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NOFGJKJJKHA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DABINDFCMAM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16CF4E70)
#define DABINDFCMAM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16CF4E50)
#define DABINDFCMAM_LGCBEGFPMCL_OFFSET UNITYSDK_OFFSET(0x16CF4D10)
#define DABINDFCMAM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16CF4E60)
#define DABINDFCMAM_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x16CF4F60)
#define DABINDFCMAM__CTOR_OFFSET UNITYSDK_OFFSET(0x16CF4D00)

inline static constexpr unsigned int DABINDFCMAM_TypeDefinitionIndex = 9214;

class DABINDFCMAM : public ::System::Object
{
public:
	::NOFGJKJJKHA PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* IHBJBKACGFJ; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 GEOJJALADEH; // 0x34

	::System::Void _ctor(::NOFGJKJJKHA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NOFGJKJJKHA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DABINDFCMAM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 LGCBEGFPMCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DABINDFCMAM_LGCBEGFPMCL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DABINDFCMAM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DABINDFCMAM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DABINDFCMAM_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DABINDFCMAM_PFMAFENEIKJ_OFFSET))(this);
	}
};
