#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace MoleMole { class UIWindowController; }
namespace System { template <typename T> class Action_1; }

#define DKELAAFJIGL_HCLAHKJGCEL_LPKGAFBDHGC_OFFSET UNITYSDK_OFFSET(0x15BC5C00)
#define DKELAAFJIGL_HCLAHKJGCEL_MONMBAHBEGB_OFFSET UNITYSDK_OFFSET(0x15BC5DE0)
#define DKELAAFJIGL_HCLAHKJGCEL__CTOR_OFFSET UNITYSDK_OFFSET(0x15BC5BF0)

inline static constexpr unsigned int DKELAAFJIGL_HCLAHKJGCEL_TypeDefinitionIndex = 67318;

class DKELAAFJIGL_HCLAHKJGCEL : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::UIWindowController*>* JJMFEMADOOL; // 0x10
	::System::Int32 AEHGKJGKIFO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_HCLAHKJGCEL__CTOR_OFFSET))(this);
	}

	::System::Void LPKGAFBDHGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKELAAFJIGL_HCLAHKJGCEL_LPKGAFBDHGC_OFFSET))(this);
	}

	::System::Void MONMBAHBEGB(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DKELAAFJIGL_HCLAHKJGCEL_MONMBAHBEGB_OFFSET))(this, DLJMODDIHLD);
	}
};
