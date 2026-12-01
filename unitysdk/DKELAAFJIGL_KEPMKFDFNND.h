#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Action_1; }

#define DKELAAFJIGL_KEPMKFDFNND_AHPHIENGHKD_OFFSET UNITYSDK_OFFSET(0x16FC0460)
#define DKELAAFJIGL_KEPMKFDFNND_MHKEHOFEJBI_OFFSET UNITYSDK_OFFSET(0x16FC0410)
#define DKELAAFJIGL_KEPMKFDFNND__CTOR_OFFSET UNITYSDK_OFFSET(0x16FC0400)

inline static constexpr unsigned int DKELAAFJIGL_KEPMKFDFNND_TypeDefinitionIndex = 67309;

class DKELAAFJIGL_KEPMKFDFNND : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::UIWindowController*>* JJMFEMADOOL; // 0x10
	::System::Int32 AEHGKJGKIFO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_KEPMKFDFNND__CTOR_OFFSET))(this);
	}

	::System::Void MHKEHOFEJBI(::CAJPOMFEFDH* CIDFPCOCMJL)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DKELAAFJIGL_KEPMKFDFNND_MHKEHOFEJBI_OFFSET))(this, CIDFPCOCMJL);
	}

	::System::Void AHPHIENGHKD(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DKELAAFJIGL_KEPMKFDFNND_AHPHIENGHKD_OFFSET))(this, CEJDBPLDPBK);
	}
};
