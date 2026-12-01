#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGLDJMHMFEL.h"
#include "unitysdk/FKCHAJMKCKO.h"

class NHHGBBCFPGE;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KIHGFOHFHCP_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x203CC8A0)
#define KIHGFOHFHCP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x203CC5B0)
#define KIHGFOHFHCP_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x203CC6D0)
#define KIHGFOHFHCP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x203CCBA0)
#define KIHGFOHFHCP__CTOR_OFFSET UNITYSDK_OFFSET(0x203CC5F0)

inline static constexpr unsigned int KIHGFOHFHCP_TypeDefinitionIndex = 98596;

class KIHGFOHFHCP : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::List_1<::NHHGBBCFPGE*>* IBEBKLKHFEP; // 0x18
	::EGLDJMHMFEL KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::NHHGBBCFPGE*>* DFDDPGJGCFF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIHGFOHFHCP__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIHGFOHFHCP_HLAKNAIHFME_OFFSET))(this);
	}

	::NHHGBBCFPGE* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NHHGBBCFPGE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KIHGFOHFHCP_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KIHGFOHFHCP_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIHGFOHFHCP_MJPNJNDNLIE_OFFSET))(this);
	}
};
