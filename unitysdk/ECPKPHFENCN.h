#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BOAPJODGKAH;
namespace System { class Action; }

#define ECPKPHFENCN_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1443F820)
#define ECPKPHFENCN_KIFOGJJDFGG_OFFSET UNITYSDK_OFFSET(0x1443F6B0)
#define ECPKPHFENCN__CTOR_OFFSET UNITYSDK_OFFSET(0x1443F810)

inline static constexpr unsigned int ECPKPHFENCN_TypeDefinitionIndex = 89095;

class ECPKPHFENCN : public ::System::Object
{
public:
	::BOAPJODGKAH* FIJOAFKKOGF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECPKPHFENCN__CTOR_OFFSET))(this);
	}

	::System::Void KIFOGJJDFGG(::System::Action* MFJDDAMMHLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + ECPKPHFENCN_KIFOGJJDFGG_OFFSET))(this, MFJDDAMMHLM);
	}

	static ::ECPKPHFENCN* GNKOMIEMKDG(::BOAPJODGKAH* FMMJHAGJJMH)
	{
		return ((::ECPKPHFENCN*(*)(::BOAPJODGKAH*))((::PBYTE)hIl2Cpp + ECPKPHFENCN_GNKOMIEMKDG_OFFSET))(FMMJHAGJJMH);
	}
};
