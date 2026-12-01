#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGPEOJCMFLP.h"
#include "unitysdk/FKCHAJMKCKO.h"

class BKMIJFBMLGN;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FODBOCCPNPG_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F445320)
#define FODBOCCPNPG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F444E10)
#define FODBOCCPNPG_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F445150)
#define FODBOCCPNPG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F444F50)
#define FODBOCCPNPG_PIJBBCEPOMD_OFFSET UNITYSDK_OFFSET(0x1F445070)
#define FODBOCCPNPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1F444E50)

inline static constexpr unsigned int FODBOCCPNPG_TypeDefinitionIndex = 97437;

class FODBOCCPNPG : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::BKMIJFBMLGN*>* KLNAAFBOFOC; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::BKMIJFBMLGN*>* DFDDPGJGCFF; // 0x20
	::CGPEOJCMFLP KCEHKENCMFF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FODBOCCPNPG__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FODBOCCPNPG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FODBOCCPNPG_MJPNJNDNLIE_OFFSET))(this);
	}

	::BKMIJFBMLGN* PIJBBCEPOMD(::System::Int32 ABNJALBKMDJ)
	{
		return ((::BKMIJFBMLGN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FODBOCCPNPG_PIJBBCEPOMD_OFFSET))(this, ABNJALBKMDJ);
	}

	::BKMIJFBMLGN* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BKMIJFBMLGN*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FODBOCCPNPG_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FODBOCCPNPG_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
