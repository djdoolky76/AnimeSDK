#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEGGIDALNLD.h"
#include "unitysdk/FKCHAJMKCKO.h"

class MOMOIKFFHNE;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JJJFLOGMBFE_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1FC3F370)
#define JJJFLOGMBFE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1FC3F020)
#define JJJFLOGMBFE_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x1FC3F0F0)
#define JJJFLOGMBFE_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1FC3F2C0)
#define JJJFLOGMBFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC3F060)

inline static constexpr unsigned int JJJFLOGMBFE_TypeDefinitionIndex = 98765;

class JJJFLOGMBFE : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MOMOIKFFHNE*>* DFDDPGJGCFF; // 0x18
	::CEGGIDALNLD KCEHKENCMFF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJJFLOGMBFE__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJJFLOGMBFE_HLAKNAIHFME_OFFSET))(this);
	}

	::MOMOIKFFHNE* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::MOMOIKFFHNE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJJFLOGMBFE_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJJFLOGMBFE_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JJJFLOGMBFE_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
