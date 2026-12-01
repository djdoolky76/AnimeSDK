#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/FOMLGMMBENH.h"

class IPKHEMOAFFJ;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CGEIBPBJCMF_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1E5C3C70)
#define CGEIBPBJCMF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E5C3AF0)
#define CGEIBPBJCMF_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1E5C4000)
#define CGEIBPBJCMF_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1E5C41E0)
#define CGEIBPBJCMF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1E5C3BC0)
#define CGEIBPBJCMF__CTOR_OFFSET UNITYSDK_OFFSET(0x1E5C3B30)

inline static constexpr unsigned int CGEIBPBJCMF_TypeDefinitionIndex = 98004;

class CGEIBPBJCMF : public ::FKCHAJMKCKO
{
public:
	::FOMLGMMBENH KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::IPKHEMOAFFJ*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGEIBPBJCMF__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGEIBPBJCMF_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGEIBPBJCMF_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CGEIBPBJCMF_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::IPKHEMOAFFJ* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI, ::System::Boolean KNPECPEENIP)
	{
		return ((::IPKHEMOAFFJ*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + CGEIBPBJCMF_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI, KNPECPEENIP);
	}

	::System::Boolean LMAINHEKGPH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CGEIBPBJCMF_LMAINHEKGPH_OFFSET))(this);
	}
};
