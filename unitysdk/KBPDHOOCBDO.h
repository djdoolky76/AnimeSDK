#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAMOBNGIAPI.h"
#include "unitysdk/FKCHAJMKCKO.h"

class NOCIMIIAFFC;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KBPDHOOCBDO_CCHMBMBMNKJ_OFFSET UNITYSDK_OFFSET(0x20F62970)
#define KBPDHOOCBDO_CIMECCNBDOA_OFFSET UNITYSDK_OFFSET(0x20F62750)
#define KBPDHOOCBDO_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x20F62BC0)
#define KBPDHOOCBDO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x20F62610)
#define KBPDHOOCBDO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x20F62850)
#define KBPDHOOCBDO__CTOR_OFFSET UNITYSDK_OFFSET(0x20F62650)

inline static constexpr unsigned int KBPDHOOCBDO_TypeDefinitionIndex = 29969;

class KBPDHOOCBDO : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::NOCIMIIAFFC*>* DFDDPGJGCFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::NOCIMIIAFFC*>*>* EIDLJLALGEJ; // 0x20
	::DAMOBNGIAPI KCEHKENCMFF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPDHOOCBDO__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPDHOOCBDO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void CIMECCNBDOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPDHOOCBDO_CIMECCNBDOA_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPDHOOCBDO_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::NOCIMIIAFFC*>* CCHMBMBMNKJ(::System::Int32 HKOACCHMIAP, ::System::Int32 JCBCJAKIKDM)
	{
		return ((::System::Collections::Generic::List_1<::NOCIMIIAFFC*>*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KBPDHOOCBDO_CCHMBMBMNKJ_OFFSET))(this, HKOACCHMIAP, JCBCJAKIKDM);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBPDHOOCBDO_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
