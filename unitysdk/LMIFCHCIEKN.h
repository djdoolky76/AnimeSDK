#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCEKJLKKGGJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LMIFCHCIEKN_CJEKHBIIEME_OFFSET UNITYSDK_OFFSET(0x1BB79E80)
#define LMIFCHCIEKN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1BB79D90)
#define LMIFCHCIEKN_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1BB7A2C0)
#define LMIFCHCIEKN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1BB79FE0)
#define LMIFCHCIEKN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1BB79D80)
#define LMIFCHCIEKN_LLCNFGNBAKO_OFFSET UNITYSDK_OFFSET(0x1BB79FF0)
#define LMIFCHCIEKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB79D70)

inline static constexpr unsigned int LMIFCHCIEKN_TypeDefinitionIndex = 13101;

class LMIFCHCIEKN : public ::System::Object
{
public:
	::DCEKJLKKGGJ PCKGGOHFLAO; // 0x10
	::System::String* HIEKKKLCEJI; // 0x20
	::System::Collections::Generic::List_1<::System::Single>* HAJIHPNGBCK; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Single LIBBILAIADN; // 0x3C
	::System::Int32 MKBOALJNGDB; // 0x40

	::System::Void _ctor(::DCEKJLKKGGJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DCEKJLKKGGJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LMIFCHCIEKN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIFCHCIEKN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIFCHCIEKN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Single CJEKHBIIEME()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIFCHCIEKN_CJEKHBIIEME_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LMIFCHCIEKN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Single>* LLCNFGNBAKO()
	{
		return ((::System::Collections::Generic::List_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIFCHCIEKN_LLCNFGNBAKO_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIFCHCIEKN_GCBPCEEKCKB_OFFSET))(this);
	}
};
