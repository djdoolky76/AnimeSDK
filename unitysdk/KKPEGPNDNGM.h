#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FADAFPJNODO.h"

class CCBFNHAFGEI;

#define KKPEGPNDNGM_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x1839DCA0)
#define KKPEGPNDNGM_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x1839DD30)
#define KKPEGPNDNGM_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x1839DBA0)
#define KKPEGPNDNGM__CTOR_OFFSET UNITYSDK_OFFSET(0x1839DC90)

inline static constexpr unsigned int KKPEGPNDNGM_TypeDefinitionIndex = 52812;

class KKPEGPNDNGM : public ::FADAFPJNODO
{
public:
	::CCBFNHAFGEI* GGIEKDJOCBC; // 0x10
	::System::UInt32 GDNLNMHIPEA; // 0x18
	::System::UInt32 MAIHFMOONFM; // 0x1C
	::System::UInt32 AJPBKOLKLNG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKPEGPNDNGM__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKPEGPNDNGM_POLALEFBFPL_OFFSET))(this);
	}

	static ::KKPEGPNDNGM* FMPEKGHEDAM()
	{
		return ((::KKPEGPNDNGM*(*)())((::PBYTE)hIl2Cpp + KKPEGPNDNGM_FMPEKGHEDAM_OFFSET))();
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKPEGPNDNGM_PKBFKEOLKMJ_OFFSET))(this);
	}
};
