#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAEFHJELKAK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JGNOPNCFFOI_AKCDBGPDNKL_OFFSET UNITYSDK_OFFSET(0x16C44210)
#define JGNOPNCFFOI_CMPMACPHDJL_OFFSET UNITYSDK_OFFSET(0x16C43EB0)
#define JGNOPNCFFOI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16C43FD0)
#define JGNOPNCFFOI_FDFOALOMMGL_OFFSET UNITYSDK_OFFSET(0x16C440C0)
#define JGNOPNCFFOI_HBPMAJKHOIL_OFFSET UNITYSDK_OFFSET(0x16C44350)
#define JGNOPNCFFOI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16C43FC0)
#define JGNOPNCFFOI_IHAEGEFNMGC_OFFSET UNITYSDK_OFFSET(0x16C43DA0)
#define JGNOPNCFFOI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16C44200)
#define JGNOPNCFFOI__CTOR_OFFSET UNITYSDK_OFFSET(0x16C43D90)

inline static constexpr unsigned int JGNOPNCFFOI_TypeDefinitionIndex = 17976;

class JGNOPNCFFOI : public ::System::Object
{
public:
	::System::String* CKCPICBJJKJ; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::AAEFHJELKAK PCKGGOHFLAO; // 0x20
	::System::String* IIDDDFGGNCC; // 0x30
	::System::Int32 JNBPPPIPFFK; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 MMBMFPPCNNI; // 0x40
	::System::Int32 JEHBBEBIOLH; // 0x44

	::System::Void _ctor(::AAEFHJELKAK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AAEFHJELKAK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JGNOPNCFFOI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* IHAEGEFNMGC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGNOPNCFFOI_IHAEGEFNMGC_OFFSET))(this);
	}

	::System::String* CMPMACPHDJL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGNOPNCFFOI_CMPMACPHDJL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JGNOPNCFFOI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGNOPNCFFOI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 FDFOALOMMGL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGNOPNCFFOI_FDFOALOMMGL_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JGNOPNCFFOI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 AKCDBGPDNKL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGNOPNCFFOI_AKCDBGPDNKL_OFFSET))(this);
	}

	::System::Int32 HBPMAJKHOIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JGNOPNCFFOI_HBPMAJKHOIL_OFFSET))(this);
	}
};
