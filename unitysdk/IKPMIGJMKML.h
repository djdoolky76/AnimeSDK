#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BOAPJODGKAH;
class IHEEJCKKHFA;
class NDMILPLCPJI;
class NOLELKCCKAJ;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IKPMIGJMKML_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x163938F0)
#define IKPMIGJMKML_IDACAIDMAOF_OFFSET UNITYSDK_OFFSET(0x16393950)
#define IKPMIGJMKML_JKOKDPACLMO_OFFSET UNITYSDK_OFFSET(0x16394080)
#define IKPMIGJMKML_PECNEOKGLNF_OFFSET UNITYSDK_OFFSET(0x16394010)
#define IKPMIGJMKML__CTOR_OFFSET UNITYSDK_OFFSET(0x16394000)

inline static constexpr unsigned int IKPMIGJMKML_TypeDefinitionIndex = 72645;

class IKPMIGJMKML : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKPMIGJMKML__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::NOLELKCCKAJ*>* AOMOFJPKLFK(::NDMILPLCPJI* JFOCNGJBBPF)
	{
		return ((::System::Collections::Generic::List_1<::NOLELKCCKAJ*>*(*)(::PVOID, ::NDMILPLCPJI*))((::PBYTE)hIl2Cpp + IKPMIGJMKML_AOMOFJPKLFK_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Collections::Generic::List_1<::NOLELKCCKAJ*>* IDACAIDMAOF(::NDMILPLCPJI* JFOCNGJBBPF, ::BOAPJODGKAH* GFBDPKKHNEI)
	{
		return ((::System::Collections::Generic::List_1<::NOLELKCCKAJ*>*(*)(::PVOID, ::NDMILPLCPJI*, ::BOAPJODGKAH*))((::PBYTE)hIl2Cpp + IKPMIGJMKML_IDACAIDMAOF_OFFSET))(this, JFOCNGJBBPF, GFBDPKKHNEI);
	}

	::IHEEJCKKHFA* JKOKDPACLMO(::BOAPJODGKAH* GFBDPKKHNEI, ::System::UInt32 KAGAMHKEMDB)
	{
		return ((::IHEEJCKKHFA*(*)(::PVOID, ::BOAPJODGKAH*, ::System::UInt32))((::PBYTE)hIl2Cpp + IKPMIGJMKML_JKOKDPACLMO_OFFSET))(this, GFBDPKKHNEI, KAGAMHKEMDB);
	}

	::System::Boolean PECNEOKGLNF(::IHEEJCKKHFA* ODMIIFIIBDA)
	{
		return ((::System::Boolean(*)(::PVOID, ::IHEEJCKKHFA*))((::PBYTE)hIl2Cpp + IKPMIGJMKML_PECNEOKGLNF_OFFSET))(this, ODMIIFIIBDA);
	}
};
