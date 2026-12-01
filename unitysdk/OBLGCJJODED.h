#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/IBABMGNDCJP.h"

class JLHPINMFNLA;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OBLGCJJODED_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F285440)
#define OBLGCJJODED_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F284DB0)
#define OBLGCJJODED_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F285270)
#define OBLGCJJODED_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F285140)
#define OBLGCJJODED_MKOEPDAPKME_OFFSET UNITYSDK_OFFSET(0x1F284EF0)
#define OBLGCJJODED__CTOR_OFFSET UNITYSDK_OFFSET(0x1F284DF0)

inline static constexpr unsigned int OBLGCJJODED_TypeDefinitionIndex = 98145;

class OBLGCJJODED : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::JLHPINMFNLA*>*>* DJNHNKBOFNJ; // 0x18
	::IBABMGNDCJP KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::JLHPINMFNLA*>* DFDDPGJGCFF; // 0x38
	::System::Int32 ONJHGHCIPCM; // 0x40
	::System::Int32 HMMECKDMKDF; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBLGCJJODED__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBLGCJJODED_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::JLHPINMFNLA*>* MKOEPDAPKME(::System::Int32 NPEBDKCKMOI, ::System::Int32 PKKDDCBMAOK)
	{
		return ((::System::Collections::Generic::List_1<::JLHPINMFNLA*>*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + OBLGCJJODED_MKOEPDAPKME_OFFSET))(this, NPEBDKCKMOI, PKKDDCBMAOK);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBLGCJJODED_MJPNJNDNLIE_OFFSET))(this);
	}

	::JLHPINMFNLA* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::JLHPINMFNLA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OBLGCJJODED_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBLGCJJODED_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
