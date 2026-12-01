#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FEABIIFJAPL_ALNPHNFEABH_OFFSET UNITYSDK_OFFSET(0x154EAFE0)
#define FEABIIFJAPL_MBBEMCLONGF_OFFSET UNITYSDK_OFFSET(0x154EAFF0)
#define FEABIIFJAPL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x154EAF60)
#define FEABIIFJAPL_ONENABLE_OFFSET UNITYSDK_OFFSET(0x154EAF20)
#define FEABIIFJAPL__CTOR_OFFSET UNITYSDK_OFFSET(0x154EAFA0)

inline static constexpr unsigned int FEABIIFJAPL_TypeDefinitionIndex = 61329;

class FEABIIFJAPL
{
public:
	::System::String* GOJDNJBDMBC; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* ALLLCLKFILM; // 0x30
	::System::Collections::Generic::List_1<::System::Int32>* DIOIIEOOAPC; // 0x38
	::System::Collections::Generic::List_1<::System::String*>* GJFCLKFCMMF; // 0x40
	::System::Collections::Generic::List_1<::System::String*>* BBCBJCFPLFE; // 0x48
	::System::Int32 BMAOBLNPINB; // 0x50
	::System::Int32 OAMPBKJELMP; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEABIIFJAPL__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEABIIFJAPL_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEABIIFJAPL_ONDISABLE_OFFSET))(this);
	}

	::System::Void ALNPHNFEABH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEABIIFJAPL_ALNPHNFEABH_OFFSET))(this);
	}

	::System::Void MBBEMCLONGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEABIIFJAPL_MBBEMCLONGF_OFFSET))(this);
	}
};
