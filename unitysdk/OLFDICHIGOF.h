#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJNFPOBEAFN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define OLFDICHIGOF_CFFINOGBNIG_OFFSET UNITYSDK_OFFSET(0x1EDB7D80)
#define OLFDICHIGOF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1EDB7C90)
#define OLFDICHIGOF_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1EDB7E90)
#define OLFDICHIGOF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1EDB7FD0)
#define OLFDICHIGOF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1EDB8230)
#define OLFDICHIGOF_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x1EDB8120)
#define OLFDICHIGOF_PPIDKPHADJK_OFFSET UNITYSDK_OFFSET(0x1EDB7FE0)
#define OLFDICHIGOF__CTOR_OFFSET UNITYSDK_OFFSET(0x1EDB7C80)

inline static constexpr unsigned int OLFDICHIGOF_TypeDefinitionIndex = 13735;

class OLFDICHIGOF : public ::System::Object
{
public:
	::System::String* DGGJJOCJCHF; // 0x10
	::AJNFPOBEAFN PCKGGOHFLAO; // 0x18
	::System::String* ELDCKJFPIJL; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x3C
	::System::Int32 GJNICNOPJGM; // 0x40

	::System::Void _ctor(::AJNFPOBEAFN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AJNFPOBEAFN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OLFDICHIGOF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFDICHIGOF_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* CFFINOGBNIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFDICHIGOF_CFFINOGBNIG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFDICHIGOF_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OLFDICHIGOF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 PPIDKPHADJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFDICHIGOF_PPIDKPHADJK_OFFSET))(this);
	}

	::System::String* LKCAOAIGCEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFDICHIGOF_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFDICHIGOF_LHFANFEPJHL_OFFSET))(this);
	}
};
