#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBCNFKODKF.h"
#include "unitysdk/FKCHAJMKCKO.h"

class GLJDJMECMDK;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CCBFNMNGLNI_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F25A8D0)
#define CCBFNMNGLNI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F25A570)
#define CCBFNMNGLNI_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F25A6F0)
#define CCBFNMNGLNI_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F25AC60)
#define CCBFNMNGLNI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F25A640)
#define CCBFNMNGLNI__CTOR_OFFSET UNITYSDK_OFFSET(0x1F25A5B0)

inline static constexpr unsigned int CCBFNMNGLNI_TypeDefinitionIndex = 97214;

class CCBFNMNGLNI : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::GLJDJMECMDK*>* DFDDPGJGCFF; // 0x18
	::CDBCNFKODKF KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBFNMNGLNI__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBFNMNGLNI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBFNMNGLNI_MJPNJNDNLIE_OFFSET))(this);
	}

	::GLJDJMECMDK* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::GLJDJMECMDK*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + CCBFNMNGLNI_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CCBFNMNGLNI_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBFNMNGLNI_LMAINHEKGPH_OFFSET))(this);
	}
};
