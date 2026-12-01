#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DHEENGKDLGN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BDFFAHJGEFO_APKFONILPGN_OFFSET UNITYSDK_OFFSET(0x17F786A0)
#define BDFFAHJGEFO_DDPKEBAJGJA_OFFSET UNITYSDK_OFFSET(0x17F78160)
#define BDFFAHJGEFO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17F78CC0)
#define BDFFAHJGEFO_DLPGFEAECCG_OFFSET UNITYSDK_OFFSET(0x17F78DB0)
#define BDFFAHJGEFO_FFNPPDDNMOK_OFFSET UNITYSDK_OFFSET(0x17F787E0)
#define BDFFAHJGEFO_GJDDMEKJAKO_OFFSET UNITYSDK_OFFSET(0x17F78580)
#define BDFFAHJGEFO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17F78570)
#define BDFFAHJGEFO_KINECFOLAID_OFFSET UNITYSDK_OFFSET(0x17F78B80)
#define BDFFAHJGEFO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17F78690)
#define BDFFAHJGEFO_NKDLGHGMIJH_OFFSET UNITYSDK_OFFSET(0x17F782A0)
#define BDFFAHJGEFO_PPIDKPHADJK_OFFSET UNITYSDK_OFFSET(0x17F78920)
#define BDFFAHJGEFO__CTOR_OFFSET UNITYSDK_OFFSET(0x17F78150)

inline static constexpr unsigned int BDFFAHJGEFO_TypeDefinitionIndex = 17425;

class BDFFAHJGEFO : public ::System::Object
{
public:
	::System::String* BAABJMEPHAJ; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* OEAFCKOOIAI; // 0x20
	::DHEENGKDLGN PCKGGOHFLAO; // 0x28
	::System::Collections::Generic::List_1<::System::String*>* GJNICNOPJGM; // 0x38
	::System::Int32 DPOOPEHDIAM; // 0x40
	::System::Int32 APKJBOABPPH; // 0x44
	::System::Int32 MMFMPMMCLCA; // 0x48
	::System::Int32 OFEJJIBFABD; // 0x4C
	::System::Int32 HLAGJPEMABE; // 0x50
	::System::Byte FAENICJPIJI; // 0x54
	::System::Byte IBBLKMJBGBE; // 0x55
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x56

	::System::Void _ctor(::DHEENGKDLGN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DHEENGKDLGN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BDFFAHJGEFO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 DDPKEBAJGJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDFFAHJGEFO_DDPKEBAJGJA_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NKDLGHGMIJH()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDFFAHJGEFO_NKDLGHGMIJH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BDFFAHJGEFO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* GJDDMEKJAKO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDFFAHJGEFO_GJDDMEKJAKO_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDFFAHJGEFO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 APKFONILPGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDFFAHJGEFO_APKFONILPGN_OFFSET))(this);
	}

	::System::Int32 FFNPPDDNMOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDFFAHJGEFO_FFNPPDDNMOK_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* PPIDKPHADJK()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDFFAHJGEFO_PPIDKPHADJK_OFFSET))(this);
	}

	::System::Int32 KINECFOLAID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDFFAHJGEFO_KINECFOLAID_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDFFAHJGEFO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 DLPGFEAECCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDFFAHJGEFO_DLPGFEAECCG_OFFSET))(this);
	}
};
