#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFOFAECIGLM;
namespace MoleMole { class UICinemaMovieWidgetController; }

#define FCAEFMADJJM_BLJONIOHAOP_OFFSET UNITYSDK_OFFSET(0x184C5BA0)
#define FCAEFMADJJM_CMLKEHHCCNE_OFFSET UNITYSDK_OFFSET(0x184C5EF0)
#define FCAEFMADJJM_OJHJLBDIAEM_OFFSET UNITYSDK_OFFSET(0x184C5EA0)
#define FCAEFMADJJM_OPIGILGADJJ_OFFSET UNITYSDK_OFFSET(0x184C5AA0)
#define FCAEFMADJJM__CTOR_OFFSET UNITYSDK_OFFSET(0x184C5EE0)

inline static constexpr unsigned int FCAEFMADJJM_TypeDefinitionIndex = 78326;

class FCAEFMADJJM : public ::System::Object
{
public:
	::AFOFAECIGLM* ECGIGDKNBAM; // 0x10
	::MoleMole::UICinemaMovieWidgetController* KALKEPJLGIN; // 0x18
	::System::Int32 LEPDGDOIPPI; // 0x20
	::System::Boolean JHJHKGKICBB; // 0x24
	::System::Byte _padding0[0x3];
	::System::Int32 EDIDMKODAME; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCAEFMADJJM__CTOR_OFFSET))(this);
	}

	::System::Void OPIGILGADJJ(::MoleMole::UICinemaMovieWidgetController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICinemaMovieWidgetController*))((::PBYTE)hIl2Cpp + FCAEFMADJJM_OPIGILGADJJ_OFFSET))(this, KALKEPJLGIN);
	}

	::System::Boolean OJHJLBDIAEM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FCAEFMADJJM_OJHJLBDIAEM_OFFSET))(this);
	}

	::System::Void BLJONIOHAOP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCAEFMADJJM_BLJONIOHAOP_OFFSET))(this);
	}

	::System::Void CMLKEHHCCNE(::System::Boolean JHJHKGKICBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FCAEFMADJJM_CMLKEHHCCNE_OFFSET))(this, JHJHKGKICBB);
	}
};
