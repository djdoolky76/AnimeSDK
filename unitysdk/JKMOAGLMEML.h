#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEBKGMGIAOG.h"
#include "unitysdk/FKCHAJMKCKO.h"

class DMELLIMPMDL;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JKMOAGLMEML_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F44DD40)
#define JKMOAGLMEML_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F44DC70)
#define JKMOAGLMEML_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F448F60)
#define JKMOAGLMEML_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F44E280)
#define JKMOAGLMEML_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F44E1D0)
#define JKMOAGLMEML__CTOR_OFFSET UNITYSDK_OFFSET(0x1F44DCB0)

inline static constexpr unsigned int JKMOAGLMEML_TypeDefinitionIndex = 97504;

class JKMOAGLMEML : public ::FKCHAJMKCKO
{
public:
	::BEBKGMGIAOG KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::DMELLIMPMDL*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKMOAGLMEML__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKMOAGLMEML_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKMOAGLMEML_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::DMELLIMPMDL* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::DMELLIMPMDL*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + JKMOAGLMEML_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKMOAGLMEML_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKMOAGLMEML_MJPNJNDNLIE_OFFSET))(this);
	}
};
