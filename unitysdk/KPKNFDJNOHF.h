#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EENOFDMBFPI.h"
#include "unitysdk/FKCHAJMKCKO.h"

class KKDJIJJLDCP;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KPKNFDJNOHF_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F4AF4E0)
#define KPKNFDJNOHF_HBEAPPMKGEB_OFFSET UNITYSDK_OFFSET(0x1F4AF110)
#define KPKNFDJNOHF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F4AEFD0)
#define KPKNFDJNOHF_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F4AF1F0)
#define KPKNFDJNOHF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F4AF3C0)
#define KPKNFDJNOHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1F4AF010)

inline static constexpr unsigned int KPKNFDJNOHF_TypeDefinitionIndex = 98113;

class KPKNFDJNOHF : public ::FKCHAJMKCKO
{
public:
	::EENOFDMBFPI KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::KKDJIJJLDCP*>* DFDDPGJGCFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::KKDJIJJLDCP*>*>* KLNAAFBOFOC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKNFDJNOHF__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKNFDJNOHF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::KKDJIJJLDCP*>* HBEAPPMKGEB(::System::Int32 ABNJALBKMDJ)
	{
		return ((::System::Collections::Generic::List_1<::KKDJIJJLDCP*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KPKNFDJNOHF_HBEAPPMKGEB_OFFSET))(this, ABNJALBKMDJ);
	}

	::KKDJIJJLDCP* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KKDJIJJLDCP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KPKNFDJNOHF_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKNFDJNOHF_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPKNFDJNOHF_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
