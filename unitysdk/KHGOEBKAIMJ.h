#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/IEDGHIOHJEA.h"

class NAGKDIOMHGA;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KHGOEBKAIMJ_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x203CBF60)
#define KHGOEBKAIMJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x203CBCC0)
#define KHGOEBKAIMJ_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x203CBD90)
#define KHGOEBKAIMJ_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x203CC390)
#define KHGOEBKAIMJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x203CC2E0)
#define KHGOEBKAIMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x203CBD00)

inline static constexpr unsigned int KHGOEBKAIMJ_TypeDefinitionIndex = 98532;

class KHGOEBKAIMJ : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::NAGKDIOMHGA*>* DFDDPGJGCFF; // 0x18
	::IEDGHIOHJEA KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHGOEBKAIMJ__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHGOEBKAIMJ_HLAKNAIHFME_OFFSET))(this);
	}

	::NAGKDIOMHGA* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NAGKDIOMHGA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KHGOEBKAIMJ_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KHGOEBKAIMJ_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KHGOEBKAIMJ_LMAINHEKGPH_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHGOEBKAIMJ_MJPNJNDNLIE_OFFSET))(this);
	}
};
