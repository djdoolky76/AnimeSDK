#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/IFGHMNJJFBD.h"

class GPNPANBHDFC;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JGOLBECODIN_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1F9D8560)
#define JGOLBECODIN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F9D83E0)
#define JGOLBECODIN_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1F9D88F0)
#define JGOLBECODIN_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1F9D84B0)
#define JGOLBECODIN__CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D8420)

inline static constexpr unsigned int JGOLBECODIN_TypeDefinitionIndex = 97270;

class JGOLBECODIN : public ::FKCHAJMKCKO
{
public:
	::IFGHMNJJFBD KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::GPNPANBHDFC*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGOLBECODIN__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGOLBECODIN_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGOLBECODIN_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JGOLBECODIN_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::GPNPANBHDFC* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::GPNPANBHDFC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JGOLBECODIN_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}
};
