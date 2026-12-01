#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IHEEJCKKHFA;
class NDMILPLCPJI;
class NOLELKCCKAJ;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DFFIACOHOMK_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x17065010)
#define DFFIACOHOMK_EKEFAJCIHJK_OFFSET UNITYSDK_OFFSET(0x17065260)
#define DFFIACOHOMK_NKAJKCNPFFO_OFFSET UNITYSDK_OFFSET(0x17065410)
#define DFFIACOHOMK__CTOR_OFFSET UNITYSDK_OFFSET(0x17065400)

inline static constexpr unsigned int DFFIACOHOMK_TypeDefinitionIndex = 58727;

class DFFIACOHOMK : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFFIACOHOMK__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::NOLELKCCKAJ*>* AOMOFJPKLFK(::NDMILPLCPJI* JFOCNGJBBPF)
	{
		return ((::System::Collections::Generic::List_1<::NOLELKCCKAJ*>*(*)(::PVOID, ::NDMILPLCPJI*))((::PBYTE)hIl2Cpp + DFFIACOHOMK_AOMOFJPKLFK_OFFSET))(this, JFOCNGJBBPF);
	}

	::NOLELKCCKAJ* EKEFAJCIHJK(::NDMILPLCPJI* JFOCNGJBBPF, ::IHEEJCKKHFA* ODMIIFIIBDA)
	{
		return ((::NOLELKCCKAJ*(*)(::PVOID, ::NDMILPLCPJI*, ::IHEEJCKKHFA*))((::PBYTE)hIl2Cpp + DFFIACOHOMK_EKEFAJCIHJK_OFFSET))(this, JFOCNGJBBPF, ODMIIFIIBDA);
	}

	::System::Boolean NKAJKCNPFFO(::IHEEJCKKHFA* ODMIIFIIBDA)
	{
		return ((::System::Boolean(*)(::PVOID, ::IHEEJCKKHFA*))((::PBYTE)hIl2Cpp + DFFIACOHOMK_NKAJKCNPFFO_OFFSET))(this, ODMIIFIIBDA);
	}
};
