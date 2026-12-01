#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class FHDNMOPEPKI;
namespace System { class Action; }

#define ANLCIGDFPGJ_KGHLMAFMOMA_CHIOOAIPAAP_OFFSET UNITYSDK_OFFSET(0x14B41F00)
#define ANLCIGDFPGJ_KGHLMAFMOMA_GGKCHNJEMOI_OFFSET UNITYSDK_OFFSET(0x14B41EF0)
#define ANLCIGDFPGJ_KGHLMAFMOMA__CTOR_OFFSET UNITYSDK_OFFSET(0x14B41EE0)

inline static constexpr unsigned int ANLCIGDFPGJ_KGHLMAFMOMA_TypeDefinitionIndex = 64645;

class ANLCIGDFPGJ_KGHLMAFMOMA : public ::System::Object
{
public:
	::System::Action* LACNGPIHBON; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANLCIGDFPGJ_KGHLMAFMOMA__CTOR_OFFSET))(this);
	}

	::System::Void GGKCHNJEMOI(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + ANLCIGDFPGJ_KGHLMAFMOMA_GGKCHNJEMOI_OFFSET))(this, DLJMODDIHLD);
	}

	::System::Void CHIOOAIPAAP(::FHDNMOPEPKI* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::FHDNMOPEPKI*))((::PBYTE)hIl2Cpp + ANLCIGDFPGJ_KGHLMAFMOMA_CHIOOAIPAAP_OFFSET))(this, KGJJFADDCOI);
	}
};
