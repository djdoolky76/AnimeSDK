#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define HKLGMDKJBJG_ECCGNNEBNLG_DMKPFDOGBOO_OFFSET UNITYSDK_OFFSET(0x11659CE0)
#define HKLGMDKJBJG_ECCGNNEBNLG_JPHBJBPLBIO_OFFSET UNITYSDK_OFFSET(0x11659CF0)
#define HKLGMDKJBJG_ECCGNNEBNLG__CTOR_OFFSET UNITYSDK_OFFSET(0x11659CD0)

inline static constexpr unsigned int HKLGMDKJBJG_ECCGNNEBNLG_TypeDefinitionIndex = 90826;

class HKLGMDKJBJG_ECCGNNEBNLG : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_ECCGNNEBNLG__CTOR_OFFSET))(this);
	}

	::System::Void DMKPFDOGBOO(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_ECCGNNEBNLG_DMKPFDOGBOO_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void JPHBJBPLBIO(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + HKLGMDKJBJG_ECCGNNEBNLG_JPHBJBPLBIO_OFFSET))(this, OOFOCBNMLHG);
	}
};
