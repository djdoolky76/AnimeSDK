#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BMHFMKIMELG_NAMNPFECJMN;
class EBDALDNAIOL;

#define BMHFMKIMELG_ADPCMEBLMAD_OFFSET UNITYSDK_OFFSET(0x15A92060)
#define BMHFMKIMELG_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x15A91D20)
#define BMHFMKIMELG_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x15A91FC0)
#define BMHFMKIMELG__CCTOR_OFFSET UNITYSDK_OFFSET(0x15A91C50)

inline static constexpr unsigned int BMHFMKIMELG_TypeDefinitionIndex = 58679;

class BMHFMKIMELG : public ::System::Object
{
public:
	static ::BMHFMKIMELG_NAMNPFECJMN** StaticGet_MEHILBKBHLB()
	{
		return (::BMHFMKIMELG_NAMNPFECJMN**)Il2CppClass::FromTypeDefinitionIndex(BMHFMKIMELG_TypeDefinitionIndex)->GetStaticField(0x51940);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BMHFMKIMELG__CCTOR_OFFSET))();
	}

	static ::System::Void CLGJDFILACJ(::System::Int32 LOGLKAEPNIM, ::EBDALDNAIOL* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::System::Int32, ::EBDALDNAIOL*))((::PBYTE)hIl2Cpp + BMHFMKIMELG_CLGJDFILACJ_OFFSET))(LOGLKAEPNIM, JKPKOLGAMFD);
	}

	static ::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BMHFMKIMELG_MJPNJNDNLIE_OFFSET))();
	}

	static ::System::Void ADPCMEBLMAD(::System::Int32 LOGLKAEPNIM, ::EBDALDNAIOL* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::System::Int32, ::EBDALDNAIOL*))((::PBYTE)hIl2Cpp + BMHFMKIMELG_ADPCMEBLMAD_OFFSET))(LOGLKAEPNIM, JKPKOLGAMFD);
	}
};
