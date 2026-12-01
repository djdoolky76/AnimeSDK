#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BOAPJODGKAH;
class NDMILPLCPJI;
class NOLELKCCKAJ;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LNJNBAEIKCL_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x1D58CCA0)
#define LNJNBAEIKCL_EJBABKOOIPK_OFFSET UNITYSDK_OFFSET(0x1D58CE80)
#define LNJNBAEIKCL_IDACAIDMAOF_OFFSET UNITYSDK_OFFSET(0x1D58CD00)
#define LNJNBAEIKCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D58CE70)

inline static constexpr unsigned int LNJNBAEIKCL_TypeDefinitionIndex = 54332;

class LNJNBAEIKCL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNJNBAEIKCL__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::NOLELKCCKAJ*>* AOMOFJPKLFK(::NDMILPLCPJI* JFOCNGJBBPF)
	{
		return ((::System::Collections::Generic::List_1<::NOLELKCCKAJ*>*(*)(::PVOID, ::NDMILPLCPJI*))((::PBYTE)hIl2Cpp + LNJNBAEIKCL_AOMOFJPKLFK_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Collections::Generic::List_1<::NOLELKCCKAJ*>* IDACAIDMAOF(::BOAPJODGKAH* GFBDPKKHNEI)
	{
		return ((::System::Collections::Generic::List_1<::NOLELKCCKAJ*>*(*)(::PVOID, ::BOAPJODGKAH*))((::PBYTE)hIl2Cpp + LNJNBAEIKCL_IDACAIDMAOF_OFFSET))(this, GFBDPKKHNEI);
	}

	::System::Boolean EJBABKOOIPK(::BOAPJODGKAH* GFBDPKKHNEI)
	{
		return ((::System::Boolean(*)(::PVOID, ::BOAPJODGKAH*))((::PBYTE)hIl2Cpp + LNJNBAEIKCL_EJBABKOOIPK_OFFSET))(this, GFBDPKKHNEI);
	}
};
