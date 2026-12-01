#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/NEOCBCGIFJJ.h"

class PDKLMHACKAD;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JLHLIELMOCL_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F603750)
#define JLHLIELMOCL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F603560)
#define JLHLIELMOCL_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F6040F0)
#define JLHLIELMOCL_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F603DE0)
#define JLHLIELMOCL_LMKFFGLILJB_OFFSET UNITYSDK_OFFSET(0x1F603B00)
#define JLHLIELMOCL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F6036A0)
#define JLHLIELMOCL_ODNCEICHGCL_OFFSET UNITYSDK_OFFSET(0x1F603D00)
#define JLHLIELMOCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1F6035A0)

inline static constexpr unsigned int JLHLIELMOCL_TypeDefinitionIndex = 97506;

class JLHLIELMOCL : public ::FKCHAJMKCKO
{
public:
	::NEOCBCGIFJJ KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::PDKLMHACKAD*>*>* BNCPMMFABLK; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::PDKLMHACKAD*>* DFDDPGJGCFF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHLIELMOCL__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHLIELMOCL_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHLIELMOCL_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JLHLIELMOCL_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Collections::Generic::List_1<::PDKLMHACKAD*>* ODNCEICHGCL(::System::Int32 LCEPGOEFNCI)
	{
		return ((::System::Collections::Generic::List_1<::PDKLMHACKAD*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JLHLIELMOCL_ODNCEICHGCL_OFFSET))(this, LCEPGOEFNCI);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JLHLIELMOCL_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::PDKLMHACKAD*>* LMKFFGLILJB(::PDKLMHACKAD* AILOHOMIELL)
	{
		return ((::System::Collections::Generic::List_1<::PDKLMHACKAD*>*(*)(::PVOID, ::PDKLMHACKAD*))((::PBYTE)hIl2Cpp + JLHLIELMOCL_LMKFFGLILJB_OFFSET))(this, AILOHOMIELL);
	}

	::PDKLMHACKAD* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::PDKLMHACKAD*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + JLHLIELMOCL_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}
};
