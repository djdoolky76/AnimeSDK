#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AOOCLGMBMNG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LENCMKHBEJM_DGGNKPMBJFG_OFFSET UNITYSDK_OFFSET(0x19784820)
#define LENCMKHBEJM_EIBHLBHPHAD_OFFSET UNITYSDK_OFFSET(0x19784420)
#define LENCMKHBEJM_FJLHCCLPJOB_OFFSET UNITYSDK_OFFSET(0x19784D60)
#define LENCMKHBEJM_JBNGCCKBEOF_OFFSET UNITYSDK_OFFSET(0x19784EE0)
#define LENCMKHBEJM_JMIEOKKOJEC_OFFSET UNITYSDK_OFFSET(0x19784430)
#define LENCMKHBEJM_KNIHEIIGMFC_OFFSET UNITYSDK_OFFSET(0x19784AA0)
#define LENCMKHBEJM_NLBFNNEOGFE_OFFSET UNITYSDK_OFFSET(0x197846A0)
#define LENCMKHBEJM_NLOGMDAKFKI_OFFSET UNITYSDK_OFFSET(0x19784E40)
#define LENCMKHBEJM_OFAMAAPNABI_OFFSET UNITYSDK_OFFSET(0x19784BE0)
#define LENCMKHBEJM__CTOR_OFFSET UNITYSDK_OFFSET(0x19784220)

inline static constexpr unsigned int LENCMKHBEJM_TypeDefinitionIndex = 57472;

class LENCMKHBEJM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* CNINJJGHOFK; // 0x10
	::AOOCLGMBMNG* _ONPDICOHJLH_k__BackingField; // 0x18
	::System::Int32 NOICEIEJALE; // 0x20
	::System::Int32 DFFKILCAHEB; // 0x24
	::System::Int32 MLMKEMFKBLM; // 0x28

	::System::Void _ctor(::AOOCLGMBMNG* HBHNKKCKGEC)
	{
		return ((::System::Void(*)(::PVOID, ::AOOCLGMBMNG*))((::PBYTE)hIl2Cpp + LENCMKHBEJM__CTOR_OFFSET))(this, HBHNKKCKGEC);
	}

	::System::Void EIBHLBHPHAD(::AOOCLGMBMNG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::AOOCLGMBMNG*))((::PBYTE)hIl2Cpp + LENCMKHBEJM_EIBHLBHPHAD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 JMIEOKKOJEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LENCMKHBEJM_JMIEOKKOJEC_OFFSET))(this);
	}

	::System::Boolean NLBFNNEOGFE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LENCMKHBEJM_NLBFNNEOGFE_OFFSET))(this);
	}

	::System::Boolean DGGNKPMBJFG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LENCMKHBEJM_DGGNKPMBJFG_OFFSET))(this);
	}

	::System::Boolean KNIHEIIGMFC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LENCMKHBEJM_KNIHEIIGMFC_OFFSET))(this);
	}

	::System::Boolean OFAMAAPNABI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LENCMKHBEJM_OFAMAAPNABI_OFFSET))(this);
	}

	::System::Int32 FJLHCCLPJOB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LENCMKHBEJM_FJLHCCLPJOB_OFFSET))(this);
	}

	::System::String* NLOGMDAKFKI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LENCMKHBEJM_NLOGMDAKFKI_OFFSET))(this);
	}

	::AOOCLGMBMNG* JBNGCCKBEOF()
	{
		return ((::AOOCLGMBMNG*(*)(::PVOID))((::PBYTE)hIl2Cpp + LENCMKHBEJM_JBNGCCKBEOF_OFFSET))(this);
	}
};
