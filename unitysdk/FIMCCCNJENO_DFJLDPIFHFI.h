#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class FIMCCCNJENO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FIMCCCNJENO_DFJLDPIFHFI_GFABFGPOMBO_OFFSET UNITYSDK_OFFSET(0x14053B30)
#define FIMCCCNJENO_DFJLDPIFHFI__CTOR_OFFSET UNITYSDK_OFFSET(0x14053B20)

inline static constexpr unsigned int FIMCCCNJENO_DFJLDPIFHFI_TypeDefinitionIndex = 46751;

class FIMCCCNJENO_DFJLDPIFHFI : public ::System::Object
{
public:
	::FIMCCCNJENO* FNBOEMNMCMG; // 0x10
	::System::Int32 ENLCFMFGFFP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMCCCNJENO_DFJLDPIFHFI__CTOR_OFFSET))(this);
	}

	::System::Void GFABFGPOMBO(::System::Collections::Generic::List_1<::ANBNOOBJMOD*>* GNOKLBPGLMH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ANBNOOBJMOD*>*))((::PBYTE)hIl2Cpp + FIMCCCNJENO_DFJLDPIFHFI_GFABFGPOMBO_OFFSET))(this, GNOKLBPGLMH);
	}
};
