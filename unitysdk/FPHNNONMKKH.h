#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKCHAJMKCKO.h"
#include "unitysdk/NLCBDFKAHAO.h"

class IALCBJKLHOI;
class MFMJJPPCBLI;
namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FPHNNONMKKH_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x210D7E30)
#define FPHNNONMKKH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x210D7BD0)
#define FPHNNONMKKH_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x210D7D50)
#define FPHNNONMKKH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x210D7CA0)
#define FPHNNONMKKH__CTOR_OFFSET UNITYSDK_OFFSET(0x210D7C10)

inline static constexpr unsigned int FPHNNONMKKH_TypeDefinitionIndex = 29845;

class FPHNNONMKKH : public ::FKCHAJMKCKO
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::IALCBJKLHOI*>* DFDDPGJGCFF; // 0x18
	::NLCBDFKAHAO KCEHKENCMFF; // 0x20
	::MFMJJPPCBLI* KKEJIAKKBKN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPHNNONMKKH__CTOR_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPHNNONMKKH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPHNNONMKKH_MJPNJNDNLIE_OFFSET))(this);
	}

	::IALCBJKLHOI* IDKBAMGJFAL(::System::Int32 NPEBDKCKMOI)
	{
		return ((::IALCBJKLHOI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FPHNNONMKKH_IDKBAMGJFAL_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void GCIKCBLGANE(::FlatBuffers::ByteBuffer* INMEBOBDGBD)
	{
		return ((::System::Void(*)(::PVOID, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPHNNONMKKH_GCIKCBLGANE_OFFSET))(this, INMEBOBDGBD);
	}
};
