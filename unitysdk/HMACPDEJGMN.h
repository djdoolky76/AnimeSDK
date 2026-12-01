#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/PPICHMGJFHH.h"
#include "unitysdk/System/ValueTuple_2.h"

class AIANAOFGJPG;
class ELIKCNFHFJG;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HMACPDEJGMN_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x203CB8F0)
#define HMACPDEJGMN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x203CB360)
#define HMACPDEJGMN_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x203C64E0)
#define HMACPDEJGMN_KNAFGHCABME_OFFSET UNITYSDK_OFFSET(0x203CB6A0)
#define HMACPDEJGMN_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x203CB480)
#define HMACPDEJGMN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x203CBBC0)
#define HMACPDEJGMN__CTOR_OFFSET UNITYSDK_OFFSET(0x203CB3A0)

inline static constexpr unsigned int HMACPDEJGMN_TypeDefinitionIndex = 98697;

class HMACPDEJGMN : public ::FKCHAJMKCKO
{
public:
	::PPICHMGJFHH KCEHKENCMFF; // 0x18
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::ELIKCNFHFJG*, ::AIANAOFGJPG*>>* NFJJAJOMCJK; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::ELIKCNFHFJG*>* DFDDPGJGCFF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMACPDEJGMN__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMACPDEJGMN_HLAKNAIHFME_OFFSET))(this);
	}

	::ELIKCNFHFJG* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ELIKCNFHFJG*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HMACPDEJGMN_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMACPDEJGMN_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::ValueTuple_2<::ELIKCNFHFJG*, ::AIANAOFGJPG*>>* KNAFGHCABME()
	{
		return ((::System::Collections::Generic::List_1<::System::ValueTuple_2<::ELIKCNFHFJG*, ::AIANAOFGJPG*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMACPDEJGMN_KNAFGHCABME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HMACPDEJGMN_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMACPDEJGMN_MJPNJNDNLIE_OFFSET))(this);
	}
};
