#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBFHBLCPBFM.h"
#include "unitysdk/FKCHAJMKCKO.h"

class HPOHOHMMDKE;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GPKGCHDKKMI_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x208093D0)
#define GPKGCHDKKMI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x20809300)
#define GPKGCHDKKMI_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x20809810)
#define GPKGCHDKKMI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x20809760)
#define GPKGCHDKKMI__CTOR_OFFSET UNITYSDK_OFFSET(0x20809340)

inline static constexpr unsigned int GPKGCHDKKMI_TypeDefinitionIndex = 98692;

class GPKGCHDKKMI : public ::FKCHAJMKCKO
{
public:
	::EBFHBLCPBFM KCEHKENCMFF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::HPOHOHMMDKE*>* DFDDPGJGCFF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPKGCHDKKMI__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPKGCHDKKMI_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GPKGCHDKKMI_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}

	::HPOHOHMMDKE* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HPOHOHMMDKE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPKGCHDKKMI_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPKGCHDKKMI_MJPNJNDNLIE_OFFSET))(this);
	}
};
