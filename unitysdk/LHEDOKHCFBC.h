#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/NFOJCGLHNHH.h"

class EOICIPENOIN;
class PIBMPKDGKNA;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LHEDOKHCFBC_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x20156260)
#define LHEDOKHCFBC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x20155F60)
#define LHEDOKHCFBC_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x20156080)
#define LHEDOKHCFBC_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x20156650)
#define LHEDOKHCFBC_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x20156560)
#define LHEDOKHCFBC__CTOR_OFFSET UNITYSDK_OFFSET(0x20155FA0)

inline static constexpr unsigned int LHEDOKHCFBC_TypeDefinitionIndex = 98318;

class LHEDOKHCFBC : public ::FKCHAJMKCKO
{
public:
	::NFOJCGLHNHH KCEHKENCMFF; // 0x18
	::System::Collections::Generic::List_1<::EOICIPENOIN*>* DHCFOGIDDAP; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::PIBMPKDGKNA*>* DFDDPGJGCFF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHEDOKHCFBC__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHEDOKHCFBC_HLAKNAIHFME_OFFSET))(this);
	}

	::PIBMPKDGKNA* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::PIBMPKDGKNA*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + LHEDOKHCFBC_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LHEDOKHCFBC_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LHEDOKHCFBC_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHEDOKHCFBC_MJPNJNDNLIE_OFFSET))(this);
	}
};
