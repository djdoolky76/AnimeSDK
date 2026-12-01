#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BOAPJODGKAH;
class NDMILPLCPJI;
class NOLELKCCKAJ;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OICFODGHGMG_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x116B4290)
#define OICFODGHGMG_IDACAIDMAOF_OFFSET UNITYSDK_OFFSET(0x116B42F0)
#define OICFODGHGMG_IOKKACLNDKA_OFFSET UNITYSDK_OFFSET(0x116B4470)
#define OICFODGHGMG__CTOR_OFFSET UNITYSDK_OFFSET(0x116B4460)

inline static constexpr unsigned int OICFODGHGMG_TypeDefinitionIndex = 83459;

class OICFODGHGMG : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OICFODGHGMG__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::NOLELKCCKAJ*>* AOMOFJPKLFK(::NDMILPLCPJI* JFOCNGJBBPF)
	{
		return ((::System::Collections::Generic::List_1<::NOLELKCCKAJ*>*(*)(::PVOID, ::NDMILPLCPJI*))((::PBYTE)hIl2Cpp + OICFODGHGMG_AOMOFJPKLFK_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Boolean IOKKACLNDKA(::BOAPJODGKAH* GFBDPKKHNEI)
	{
		return ((::System::Boolean(*)(::PVOID, ::BOAPJODGKAH*))((::PBYTE)hIl2Cpp + OICFODGHGMG_IOKKACLNDKA_OFFSET))(this, GFBDPKKHNEI);
	}

	::System::Collections::Generic::List_1<::NOLELKCCKAJ*>* IDACAIDMAOF(::BOAPJODGKAH* GFBDPKKHNEI)
	{
		return ((::System::Collections::Generic::List_1<::NOLELKCCKAJ*>*(*)(::PVOID, ::BOAPJODGKAH*))((::PBYTE)hIl2Cpp + OICFODGHGMG_IDACAIDMAOF_OFFSET))(this, GFBDPKKHNEI);
	}
};
