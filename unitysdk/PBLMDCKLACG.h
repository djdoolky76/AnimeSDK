#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBPHLFFLPMA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define PBLMDCKLACG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1F15DE40)
#define PBLMDCKLACG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1F15DF30)
#define PBLMDCKLACG_IPLAMGPMMGF_OFFSET UNITYSDK_OFFSET(0x1F15E090)
#define PBLMDCKLACG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1F15DF40)
#define PBLMDCKLACG_NNHDEAOIMEN_OFFSET UNITYSDK_OFFSET(0x1F15DD00)
#define PBLMDCKLACG_OGODJEDMDMM_OFFSET UNITYSDK_OFFSET(0x1F15DF50)
#define PBLMDCKLACG__CTOR_OFFSET UNITYSDK_OFFSET(0x1F15DCF0)

inline static constexpr unsigned int PBLMDCKLACG_TypeDefinitionIndex = 12294;

class PBLMDCKLACG : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::JBPHLFFLPMA PCKGGOHFLAO; // 0x18
	::System::Int32 FKOLLIECHDJ; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2C
	::System::Byte FAENICJPIJI; // 0x2D
	::System::Byte IBBLKMJBGBE; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 OGCKOPBEMBG; // 0x30
	::System::Int32 MOLDNEBPHHH; // 0x34

	::System::Void _ctor(::JBPHLFFLPMA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JBPHLFFLPMA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PBLMDCKLACG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 NNHDEAOIMEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBLMDCKLACG_NNHDEAOIMEN_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBLMDCKLACG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PBLMDCKLACG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PBLMDCKLACG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 OGODJEDMDMM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBLMDCKLACG_OGODJEDMDMM_OFFSET))(this);
	}

	::System::Int32 IPLAMGPMMGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBLMDCKLACG_IPLAMGPMMGF_OFFSET))(this);
	}
};
