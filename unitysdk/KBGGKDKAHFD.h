#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCHPDGMOINH.h"
#include "unitysdk/FKCHAJMKCKO.h"

class EOICIPENOIN;
class NLDNMJNCMAP;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KBGGKDKAHFD_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x2032A630)
#define KBGGKDKAHFD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x2032A510)
#define KBGGKDKAHFD_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x2032AC40)
#define KBGGKDKAHFD_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x2032AA20)
#define KBGGKDKAHFD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x2032A930)
#define KBGGKDKAHFD__CTOR_OFFSET UNITYSDK_OFFSET(0x2032A550)

inline static constexpr unsigned int KBGGKDKAHFD_TypeDefinitionIndex = 98718;

class KBGGKDKAHFD : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::List_1<::EOICIPENOIN*>* DHCFOGIDDAP; // 0x18
	::CCHPDGMOINH KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::NLDNMJNCMAP*>* DFDDPGJGCFF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGGKDKAHFD__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGGKDKAHFD_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBGGKDKAHFD_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGGKDKAHFD_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBGGKDKAHFD_MJPNJNDNLIE_OFFSET))(this);
	}

	::NLDNMJNCMAP* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::NLDNMJNCMAP*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + KBGGKDKAHFD_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}
};
