#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIGCLMBIBKF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define BFBEJKFMBMN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16CDDF20)
#define BFBEJKFMBMN_DKPAPDEILBH_OFFSET UNITYSDK_OFFSET(0x16CDE010)
#define BFBEJKFMBMN_GKOPFDGBDPA_OFFSET UNITYSDK_OFFSET(0x16CDDE10)
#define BFBEJKFMBMN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16CDDB80)
#define BFBEJKFMBMN_JOHGNMOCPGO_OFFSET UNITYSDK_OFFSET(0x16CDDCD0)
#define BFBEJKFMBMN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16CDDB70)
#define BFBEJKFMBMN_MJKMBCOEEAE_OFFSET UNITYSDK_OFFSET(0x16CDDA30)
#define BFBEJKFMBMN_PJHMMOEALJA_OFFSET UNITYSDK_OFFSET(0x16CDDB90)
#define BFBEJKFMBMN__CTOR_OFFSET UNITYSDK_OFFSET(0x16CDDA20)

inline static constexpr unsigned int BFBEJKFMBMN_TypeDefinitionIndex = 14689;

class BFBEJKFMBMN : public ::System::Object
{
public:
	::NIGCLMBIBKF PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* BEFLFIMKJEE; // 0x28
	::System::Int32 CBCFBEKKKCH; // 0x30
	::System::Boolean BLKBBLDDLCM; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte FAENICJPIJI; // 0x36
	::System::Byte IBBLKMJBGBE; // 0x37
	::System::Int32 BNGOMPFKIAB; // 0x38
	::System::Int32 EJJHBIHBDPL; // 0x3C

	::System::Void _ctor(::NIGCLMBIBKF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NIGCLMBIBKF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BFBEJKFMBMN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 MJKMBCOEEAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFBEJKFMBMN_MJKMBCOEEAE_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFBEJKFMBMN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BFBEJKFMBMN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 PJHMMOEALJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFBEJKFMBMN_PJHMMOEALJA_OFFSET))(this);
	}

	::System::Int32 JOHGNMOCPGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFBEJKFMBMN_JOHGNMOCPGO_OFFSET))(this);
	}

	::System::String* GKOPFDGBDPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFBEJKFMBMN_GKOPFDGBDPA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFBEJKFMBMN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean DKPAPDEILBH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFBEJKFMBMN_DKPAPDEILBH_OFFSET))(this);
	}
};
