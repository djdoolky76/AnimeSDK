#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/NOEKHDNAIEH.h"

class GKOGHHCADGO;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KGDCBECBNCB_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FA07B70)
#define KGDCBECBNCB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FA07810)
#define KGDCBECBNCB_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1FA081C0)
#define KGDCBECBNCB_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1FA07950)
#define KGDCBECBNCB_LMKFFGLILJB_OFFSET UNITYSDK_OFFSET(0x1FA07FC0)
#define KGDCBECBNCB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FA07F10)
#define KGDCBECBNCB_ODNCEICHGCL_OFFSET UNITYSDK_OFFSET(0x1FA083A0)
#define KGDCBECBNCB__CTOR_OFFSET UNITYSDK_OFFSET(0x1FA07850)

inline static constexpr unsigned int KGDCBECBNCB_TypeDefinitionIndex = 97537;

class KGDCBECBNCB : public ::FKCHAJMKCKO
{
public:
	::NOEKHDNAIEH KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::GKOGHHCADGO*>*>* BNCPMMFABLK; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::GKOGHHCADGO*>* DFDDPGJGCFF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGDCBECBNCB__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGDCBECBNCB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KGDCBECBNCB_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGDCBECBNCB_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::GKOGHHCADGO* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::GKOGHHCADGO*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + KGDCBECBNCB_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Collections::Generic::List_1<::GKOGHHCADGO*>* ODNCEICHGCL(::System::Int32 LCEPGOEFNCI)
	{
		return ((::System::Collections::Generic::List_1<::GKOGHHCADGO*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KGDCBECBNCB_ODNCEICHGCL_OFFSET))(this, LCEPGOEFNCI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGDCBECBNCB_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GKOGHHCADGO*>* LMKFFGLILJB(::GKOGHHCADGO* AILOHOMIELL)
	{
		return ((::System::Collections::Generic::List_1<::GKOGHHCADGO*>*(*)(::PVOID, ::GKOGHHCADGO*))((::PBYTE)hIl2Cpp + KGDCBECBNCB_LMKFFGLILJB_OFFSET))(this, AILOHOMIELL);
	}
};
