#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJFIKJAGCKF.h"
#include "unitysdk/System/Object.h"

class MOPHKJEJHMA;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LDBPELKBKDN_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x2083D220)
#define LDBPELKBKDN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x2083D0A0)
#define LDBPELKBKDN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x2083D170)
#define LDBPELKBKDN__CTOR_OFFSET UNITYSDK_OFFSET(0x2083D0E0)

inline static constexpr unsigned int LDBPELKBKDN_TypeDefinitionIndex = 99112;

class LDBPELKBKDN : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MOPHKJEJHMA*>* DFDDPGJGCFF; // 0x10
	::EJFIKJAGCKF KCEHKENCMFF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDBPELKBKDN__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDBPELKBKDN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDBPELKBKDN_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LDBPELKBKDN_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
