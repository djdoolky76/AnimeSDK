#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BOAPJODGKAH;
namespace System { class Action; }

#define HEPPMGFLBLO_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1174EB20)
#define HEPPMGFLBLO_KIFOGJJDFGG_OFFSET UNITYSDK_OFFSET(0x1174E9B0)
#define HEPPMGFLBLO__CTOR_OFFSET UNITYSDK_OFFSET(0x1174EB10)

inline static constexpr unsigned int HEPPMGFLBLO_TypeDefinitionIndex = 81139;

class HEPPMGFLBLO : public ::System::Object
{
public:
	::BOAPJODGKAH* FIJOAFKKOGF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPPMGFLBLO__CTOR_OFFSET))(this);
	}

	::System::Void KIFOGJJDFGG(::System::Action* MFJDDAMMHLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + HEPPMGFLBLO_KIFOGJJDFGG_OFFSET))(this, MFJDDAMMHLM);
	}

	static ::HEPPMGFLBLO* GNKOMIEMKDG(::BOAPJODGKAH* FMMJHAGJJMH)
	{
		return ((::HEPPMGFLBLO*(*)(::BOAPJODGKAH*))((::PBYTE)hIl2Cpp + HEPPMGFLBLO_GNKOMIEMKDG_OFFSET))(FMMJHAGJJMH);
	}
};
