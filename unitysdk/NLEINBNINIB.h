#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NGIJHKCFAGJ.h"
#include "unitysdk/System/Object.h"

class JOKPCKBLCEH;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NLEINBNINIB_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x20A78200)
#define NLEINBNINIB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x20A78080)
#define NLEINBNINIB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x20A78150)
#define NLEINBNINIB__CTOR_OFFSET UNITYSDK_OFFSET(0x20A780C0)

inline static constexpr unsigned int NLEINBNINIB_TypeDefinitionIndex = 99203;

class NLEINBNINIB : public ::System::Object
{
public:
	::NGIJHKCFAGJ KCEHKENCMFF; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::JOKPCKBLCEH*>* DFDDPGJGCFF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEINBNINIB__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEINBNINIB_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEINBNINIB_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NLEINBNINIB_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
