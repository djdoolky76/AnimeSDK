#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BOAPJODGKAH;
class NDMILPLCPJI;
class NOLELKCCKAJ;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HAJLOMPCDHP_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x178A78B0)
#define HAJLOMPCDHP_IDACAIDMAOF_OFFSET UNITYSDK_OFFSET(0x178A7910)
#define HAJLOMPCDHP_KHNNAANKOLN_OFFSET UNITYSDK_OFFSET(0x178A7A90)
#define HAJLOMPCDHP__CTOR_OFFSET UNITYSDK_OFFSET(0x178A7A80)

inline static constexpr unsigned int HAJLOMPCDHP_TypeDefinitionIndex = 41473;

class HAJLOMPCDHP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAJLOMPCDHP__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::NOLELKCCKAJ*>* AOMOFJPKLFK(::NDMILPLCPJI* JFOCNGJBBPF)
	{
		return ((::System::Collections::Generic::List_1<::NOLELKCCKAJ*>*(*)(::PVOID, ::NDMILPLCPJI*))((::PBYTE)hIl2Cpp + HAJLOMPCDHP_AOMOFJPKLFK_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Boolean KHNNAANKOLN(::BOAPJODGKAH* GFBDPKKHNEI)
	{
		return ((::System::Boolean(*)(::PVOID, ::BOAPJODGKAH*))((::PBYTE)hIl2Cpp + HAJLOMPCDHP_KHNNAANKOLN_OFFSET))(this, GFBDPKKHNEI);
	}

	::System::Collections::Generic::List_1<::NOLELKCCKAJ*>* IDACAIDMAOF(::BOAPJODGKAH* GFBDPKKHNEI)
	{
		return ((::System::Collections::Generic::List_1<::NOLELKCCKAJ*>*(*)(::PVOID, ::BOAPJODGKAH*))((::PBYTE)hIl2Cpp + HAJLOMPCDHP_IDACAIDMAOF_OFFSET))(this, GFBDPKKHNEI);
	}
};
