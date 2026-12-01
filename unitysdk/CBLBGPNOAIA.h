#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/NLDHJEIHIMP.h"

class KCJBBNNBKBA;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CBLBGPNOAIA_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F7CEFC0)
#define CBLBGPNOAIA_HIEGMCFOANK_OFFSET UNITYSDK_OFFSET(0x1F7CF3F0)
#define CBLBGPNOAIA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F7CEEF0)
#define CBLBGPNOAIA_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F7CF660)
#define CBLBGPNOAIA_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F7CF340)
#define CBLBGPNOAIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1F7CEF30)

inline static constexpr unsigned int CBLBGPNOAIA_TypeDefinitionIndex = 97528;

class CBLBGPNOAIA : public ::FKCHAJMKCKO
{
public:
	::NLDHJEIHIMP KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::KCJBBNNBKBA*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBLBGPNOAIA__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBLBGPNOAIA_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CBLBGPNOAIA_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::KCJBBNNBKBA* HIEGMCFOANK(::System::Int32 EDLHIBBHHIK)
	{
		return ((::KCJBBNNBKBA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CBLBGPNOAIA_HIEGMCFOANK_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBLBGPNOAIA_MJPNJNDNLIE_OFFSET))(this);
	}

	::KCJBBNNBKBA* IDKBAMGJFAL(::System::Int32 CDCOKODIFGC)
	{
		return ((::KCJBBNNBKBA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CBLBGPNOAIA_IDKBAMGJFAL_OFFSET))(this, CDCOKODIFGC);
	}
};
