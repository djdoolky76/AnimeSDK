#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNBGOPHIEJP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OFIDLDALIDN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E0D0370)
#define OFIDLDALIDN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E0D0460)
#define OFIDLDALIDN_JOHGNMOCPGO_OFFSET UNITYSDK_OFFSET(0x1E0D0220)
#define OFIDLDALIDN_KMDGPKEEOBA_OFFSET UNITYSDK_OFFSET(0x1E0CFF50)
#define OFIDLDALIDN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E0D0360)
#define OFIDLDALIDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0CFF40)

inline static constexpr unsigned int OFIDLDALIDN_TypeDefinitionIndex = 10176;

class OFIDLDALIDN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* JFNPDEHDMHC; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::FNBGOPHIEJP PCKGGOHFLAO; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 CBCFBEKKKCH; // 0x34

	::System::Void _ctor(::FNBGOPHIEJP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FNBGOPHIEJP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OFIDLDALIDN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* KMDGPKEEOBA()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFIDLDALIDN_KMDGPKEEOBA_OFFSET))(this);
	}

	::System::Int32 JOHGNMOCPGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFIDLDALIDN_JOHGNMOCPGO_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OFIDLDALIDN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFIDLDALIDN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OFIDLDALIDN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
