#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BALNKHEIMHJ.h"
#include "unitysdk/FKCHAJMKCKO.h"

class GFPJOFGHHOJ;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GMDIABALDPC_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1E821050)
#define GMDIABALDPC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E820CF0)
#define GMDIABALDPC_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1E820DC0)
#define GMDIABALDPC_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1E8213E0)
#define GMDIABALDPC_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1E820FA0)
#define GMDIABALDPC__CTOR_OFFSET UNITYSDK_OFFSET(0x1E820D30)

inline static constexpr unsigned int GMDIABALDPC_TypeDefinitionIndex = 97871;

class GMDIABALDPC : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::GFPJOFGHHOJ*>* DFDDPGJGCFF; // 0x18
	::BALNKHEIMHJ KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDIABALDPC__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDIABALDPC_HLAKNAIHFME_OFFSET))(this);
	}

	::GFPJOFGHHOJ* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::GFPJOFGHHOJ*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + GMDIABALDPC_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDIABALDPC_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GMDIABALDPC_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDIABALDPC_LMAINHEKGPH_OFFSET))(this);
	}
};
