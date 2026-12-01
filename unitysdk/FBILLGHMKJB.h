#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/IGDIGFLFHAL.h"
#include "unitysdk/System/ValueTuple_2.h"

class AIANAOFGJPG;
class IJNBOKHMEFN;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FBILLGHMKJB_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x20322410)
#define FBILLGHMKJB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x20321ED0)
#define FBILLGHMKJB_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x20321FF0)
#define FBILLGHMKJB_KNAFGHCABME_OFFSET UNITYSDK_OFFSET(0x203221C0)
#define FBILLGHMKJB_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x203227D0)
#define FBILLGHMKJB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x203226E0)
#define FBILLGHMKJB__CTOR_OFFSET UNITYSDK_OFFSET(0x20321F10)

inline static constexpr unsigned int FBILLGHMKJB_TypeDefinitionIndex = 98417;

class FBILLGHMKJB : public ::FKCHAJMKCKO
{
public:
	::IGDIGFLFHAL KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::IJNBOKHMEFN*>* DFDDPGJGCFF; // 0x30
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::IJNBOKHMEFN*, ::AIANAOFGJPG*>>* NFJJAJOMCJK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBILLGHMKJB__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBILLGHMKJB_HLAKNAIHFME_OFFSET))(this);
	}

	::IJNBOKHMEFN* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IJNBOKHMEFN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FBILLGHMKJB_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::List_1<::System::ValueTuple_2<::IJNBOKHMEFN*, ::AIANAOFGJPG*>>* KNAFGHCABME()
	{
		return ((::System::Collections::Generic::List_1<::System::ValueTuple_2<::IJNBOKHMEFN*, ::AIANAOFGJPG*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBILLGHMKJB_KNAFGHCABME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBILLGHMKJB_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FBILLGHMKJB_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBILLGHMKJB_MJPNJNDNLIE_OFFSET))(this);
	}
};
