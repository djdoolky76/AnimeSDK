#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIBMBDHOJOM.h"
#include "unitysdk/FKCHAJMKCKO.h"

class DMCFMFLOFFM;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LOEIBOJMOKA_CJJCFPMBKAO_OFFSET UNITYSDK_OFFSET(0x1F452030)
#define LOEIBOJMOKA_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F451600)
#define LOEIBOJMOKA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F4510C0)
#define LOEIBOJMOKA_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F451200)
#define LOEIBOJMOKA_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F4513E0)
#define LOEIBOJMOKA_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F451F80)
#define LOEIBOJMOKA__CTOR_OFFSET UNITYSDK_OFFSET(0x1F451100)

inline static constexpr unsigned int LOEIBOJMOKA_TypeDefinitionIndex = 97978;

class LOEIBOJMOKA : public ::FKCHAJMKCKO
{
public:
	::BIBMBDHOJOM KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::DMCFMFLOFFM*>* DFDDPGJGCFF; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::DMCFMFLOFFM*>*>*>* MPGKHJDAAIJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOEIBOJMOKA__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOEIBOJMOKA_HLAKNAIHFME_OFFSET))(this);
	}

	::DMCFMFLOFFM* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::DMCFMFLOFFM*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + LOEIBOJMOKA_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LOEIBOJMOKA_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LOEIBOJMOKA_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOEIBOJMOKA_MJPNJNDNLIE_OFFSET))(this);
	}

	::DMCFMFLOFFM* CJJCFPMBKAO(::System::Int32 ADFAMEBCJCK, ::System::Int32 AAHEDAAIPNE, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::DMCFMFLOFFM*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LOEIBOJMOKA_CJJCFPMBKAO_OFFSET))(this, ADFAMEBCJCK, AAHEDAAIPNE, GFFMHPMPOKP);
	}
};
