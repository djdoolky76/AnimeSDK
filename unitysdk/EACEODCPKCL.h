#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BOAPJODGKAH;
namespace System { class Action; }

#define EACEODCPKCL_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15BDC600)
#define EACEODCPKCL_KIFOGJJDFGG_OFFSET UNITYSDK_OFFSET(0x15BDC490)
#define EACEODCPKCL__CTOR_OFFSET UNITYSDK_OFFSET(0x15BDC5F0)

inline static constexpr unsigned int EACEODCPKCL_TypeDefinitionIndex = 63521;

class EACEODCPKCL : public ::System::Object
{
public:
	::BOAPJODGKAH* FIJOAFKKOGF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EACEODCPKCL__CTOR_OFFSET))(this);
	}

	::System::Void KIFOGJJDFGG(::System::Action* MFJDDAMMHLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + EACEODCPKCL_KIFOGJJDFGG_OFFSET))(this, MFJDDAMMHLM);
	}

	static ::EACEODCPKCL* GNKOMIEMKDG(::BOAPJODGKAH* FMMJHAGJJMH)
	{
		return ((::EACEODCPKCL*(*)(::BOAPJODGKAH*))((::PBYTE)hIl2Cpp + EACEODCPKCL_GNKOMIEMKDG_OFFSET))(FMMJHAGJJMH);
	}
};
