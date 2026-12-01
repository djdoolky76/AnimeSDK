#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IHEEJCKKHFA;
class NDMILPLCPJI;
class NOLELKCCKAJ;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ACNEPKJJKKM_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x18D7D1A0)
#define ACNEPKJJKKM_EKEFAJCIHJK_OFFSET UNITYSDK_OFFSET(0x18D7D3F0)
#define ACNEPKJJKKM_NKAJKCNPFFO_OFFSET UNITYSDK_OFFSET(0x18D7D610)
#define ACNEPKJJKKM__CTOR_OFFSET UNITYSDK_OFFSET(0x18D7D600)

inline static constexpr unsigned int ACNEPKJJKKM_TypeDefinitionIndex = 95636;

class ACNEPKJJKKM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACNEPKJJKKM__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::NOLELKCCKAJ*>* AOMOFJPKLFK(::NDMILPLCPJI* JFOCNGJBBPF)
	{
		return ((::System::Collections::Generic::List_1<::NOLELKCCKAJ*>*(*)(::PVOID, ::NDMILPLCPJI*))((::PBYTE)hIl2Cpp + ACNEPKJJKKM_AOMOFJPKLFK_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Boolean NKAJKCNPFFO(::IHEEJCKKHFA* ODMIIFIIBDA)
	{
		return ((::System::Boolean(*)(::PVOID, ::IHEEJCKKHFA*))((::PBYTE)hIl2Cpp + ACNEPKJJKKM_NKAJKCNPFFO_OFFSET))(this, ODMIIFIIBDA);
	}

	::NOLELKCCKAJ* EKEFAJCIHJK(::NDMILPLCPJI* JFOCNGJBBPF, ::IHEEJCKKHFA* ODMIIFIIBDA)
	{
		return ((::NOLELKCCKAJ*(*)(::PVOID, ::NDMILPLCPJI*, ::IHEEJCKKHFA*))((::PBYTE)hIl2Cpp + ACNEPKJJKKM_EKEFAJCIHJK_OFFSET))(this, JFOCNGJBBPF, ODMIIFIIBDA);
	}
};
