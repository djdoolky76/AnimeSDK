#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNPPAHOKLOF.h"
#include "unitysdk/System/Object.h"

class BFEEDIIBIFH;

#define GPHJEKBAKFB_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x1FC80AE0)
#define GPHJEKBAKFB_MLCHGAEBLKF_OFFSET UNITYSDK_OFFSET(0x1FC72660)
#define GPHJEKBAKFB__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FC80A90)
#define GPHJEKBAKFB__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC80CE0)

inline static constexpr unsigned int GPHJEKBAKFB_TypeDefinitionIndex = 35027;

class GPHJEKBAKFB : public ::System::Object
{
public:
	static ::Il2CppArray<::BFEEDIIBIFH*>** StaticGet_EGILIIJOIJH()
	{
		return (::Il2CppArray<::BFEEDIIBIFH*>**)Il2CppClass::FromTypeDefinitionIndex(GPHJEKBAKFB_TypeDefinitionIndex)->GetStaticField(0x2B490);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPHJEKBAKFB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPHJEKBAKFB__CTOR_OFFSET))(this);
	}

	static ::BFEEDIIBIFH* MLCHGAEBLKF(::CNPPAHOKLOF FMFNCMCILOL)
	{
		return ((::BFEEDIIBIFH*(*)(::CNPPAHOKLOF))((::PBYTE)hIl2Cpp + GPHJEKBAKFB_MLCHGAEBLKF_OFFSET))(FMFNCMCILOL);
	}

	static ::System::Void ILENMDENOMI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPHJEKBAKFB_ILENMDENOMI_OFFSET))();
	}
};
