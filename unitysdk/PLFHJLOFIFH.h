#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLEJKINOPKB.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define PLFHJLOFIFH_AIBPCFLFHAG_OFFSET UNITYSDK_OFFSET(0x14A9DC50)
#define PLFHJLOFIFH_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x14A9DB50)
#define PLFHJLOFIFH_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x14A9DCE0)
#define PLFHJLOFIFH_FFBBCANONIO_OFFSET UNITYSDK_OFFSET(0x14A9DDC0)
#define PLFHJLOFIFH_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x14A9DC10)
#define PLFHJLOFIFH_GMJMEPHPMOG_OFFSET UNITYSDK_OFFSET(0x14A9DD70)
#define PLFHJLOFIFH_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x14A9DB10)
#define PLFHJLOFIFH_KFMAEAKCCMM_OFFSET UNITYSDK_OFFSET(0x14A9DD20)
#define PLFHJLOFIFH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14A9DCA0)
#define PLFHJLOFIFH_PMJDDMNHPMM_OFFSET UNITYSDK_OFFSET(0x14A9DBB0)
#define PLFHJLOFIFH__CTOR_OFFSET UNITYSDK_OFFSET(0x14A9DE00)

inline static constexpr unsigned int PLFHJLOFIFH_TypeDefinitionIndex = 72753;

class PLFHJLOFIFH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLFHJLOFIFH__CTOR_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLFHJLOFIFH_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PLFHJLOFIFH_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void PMJDDMNHPMM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PLFHJLOFIFH_PMJDDMNHPMM_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PLFHJLOFIFH_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Boolean AIBPCFLFHAG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PLFHJLOFIFH_AIBPCFLFHAG_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLFHJLOFIFH_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLFHJLOFIFH_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void KFMAEAKCCMM(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PLFHJLOFIFH_KFMAEAKCCMM_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Void GMJMEPHPMOG(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PLFHJLOFIFH_GMJMEPHPMOG_OFFSET))(this, GJAIDBBKNBF);
	}

	::LLEJKINOPKB FFBBCANONIO()
	{
		return ((::LLEJKINOPKB(*)(::PVOID))((::PBYTE)hIl2Cpp + PLFHJLOFIFH_FFBBCANONIO_OFFSET))(this);
	}
};
