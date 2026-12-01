#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIJIOEOLNDG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CJCJNCBCLLJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1528CE20)
#define CJCJNCBCLLJ_DPCNHOEHALO_OFFSET UNITYSDK_OFFSET(0x1528CB90)
#define CJCJNCBCLLJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1528CF10)
#define CJCJNCBCLLJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1528CCD0)
#define CJCJNCBCLLJ_LIIBBPFDHCN_OFFSET UNITYSDK_OFFSET(0x1528CF20)
#define CJCJNCBCLLJ_MPIHBGPBADB_OFFSET UNITYSDK_OFFSET(0x1528CCE0)
#define CJCJNCBCLLJ_OJMLLJABEJL_OFFSET UNITYSDK_OFFSET(0x1528C8C0)
#define CJCJNCBCLLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1528C8B0)

inline static constexpr unsigned int CJCJNCBCLLJ_TypeDefinitionIndex = 15498;

class CJCJNCBCLLJ : public ::System::Object
{
public:
	::AIJIOEOLNDG PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* KFDLAIIPCCL; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 POPECLEBNFP; // 0x34
	::System::Int32 GEABFLPDHNK; // 0x38
	::System::Int32 MHKAEKLGGAB; // 0x3C

	::System::Void _ctor(::AIJIOEOLNDG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AIJIOEOLNDG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CJCJNCBCLLJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* OJMLLJABEJL()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJCJNCBCLLJ_OJMLLJABEJL_OFFSET))(this);
	}

	::System::Int32 DPCNHOEHALO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJCJNCBCLLJ_DPCNHOEHALO_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CJCJNCBCLLJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 MPIHBGPBADB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJCJNCBCLLJ_MPIHBGPBADB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJCJNCBCLLJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CJCJNCBCLLJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 LIIBBPFDHCN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJCJNCBCLLJ_LIIBBPFDHCN_OFFSET))(this);
	}
};
