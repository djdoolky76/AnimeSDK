#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAKDBFBPGPL.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JCOLKOCOLBB_AJOGGJFOHOA_OFFSET UNITYSDK_OFFSET(0x217DC1F0)
#define JCOLKOCOLBB_IIGEPAKOJKL_OFFSET UNITYSDK_OFFSET(0x217DBE00)
#define JCOLKOCOLBB__CTOR_OFFSET UNITYSDK_OFFSET(0x217DC1E0)

inline static constexpr unsigned int JCOLKOCOLBB_TypeDefinitionIndex = 100659;

class JCOLKOCOLBB : public ::EAKDBFBPGPL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOLKOCOLBB__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Type*>* IIGEPAKOJKL()
	{
		return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOLKOCOLBB_IIGEPAKOJKL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Type*>* AJOGGJFOHOA()
	{
		return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCOLKOCOLBB_AJOGGJFOHOA_OFFSET))(this);
	}
};
