#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ODJOCLDPMCM.h"

class HKPLACCECNM;
namespace System { class String; }

#define KFEFCIACMBE_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x10B90900)
#define KFEFCIACMBE__CTOR_OFFSET UNITYSDK_OFFSET(0x10B908F0)

inline static constexpr unsigned int KFEFCIACMBE_TypeDefinitionIndex = 52365;

class KFEFCIACMBE : public ::ODJOCLDPMCM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFEFCIACMBE__CTOR_OFFSET))(this);
	}

	::HKPLACCECNM* PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::Int32 BIOCAHKFBAA, ::System::String* GJAIDBBKNBF, ::System::Int32 BKDAIDCNHPH, ::System::Int32 EIHLHAHOKEK)
	{
		return ((::HKPLACCECNM*(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KFEFCIACMBE_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, BIOCAHKFBAA, GJAIDBBKNBF, BKDAIDCNHPH, EIHLHAHOKEK);
	}
};
