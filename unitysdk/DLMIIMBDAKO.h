#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGGDGLHJAGM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DLMIIMBDAKO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x15298880)
#define DLMIIMBDAKO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x15298C50)
#define DLMIIMBDAKO_KOFEMCNIBGF_OFFSET UNITYSDK_OFFSET(0x15298C60)
#define DLMIIMBDAKO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x15298C40)
#define DLMIIMBDAKO_MNFKBFABLKI_OFFSET UNITYSDK_OFFSET(0x15298970)
#define DLMIIMBDAKO__CTOR_OFFSET UNITYSDK_OFFSET(0x15298870)

inline static constexpr unsigned int DLMIIMBDAKO_TypeDefinitionIndex = 14448;

class DLMIIMBDAKO : public ::System::Object
{
public:
	::CGGDGLHJAGM PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* NMNBDJEIADK; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 FGIGIDHKKMP; // 0x34

	::System::Void _ctor(::CGGDGLHJAGM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CGGDGLHJAGM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DLMIIMBDAKO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMIIMBDAKO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MNFKBFABLKI()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMIIMBDAKO_MNFKBFABLKI_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMIIMBDAKO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DLMIIMBDAKO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 KOFEMCNIBGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMIIMBDAKO_KOFEMCNIBGF_OFFSET))(this);
	}
};
