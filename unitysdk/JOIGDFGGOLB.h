#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KCLDCJOPIGN.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JOIGDFGGOLB_AJOGGJFOHOA_OFFSET UNITYSDK_OFFSET(0x1ECC3F50)
#define JOIGDFGGOLB_IIGEPAKOJKL_OFFSET UNITYSDK_OFFSET(0x1ECC3D10)
#define JOIGDFGGOLB__CTOR_OFFSET UNITYSDK_OFFSET(0x1ECC3F40)

inline static constexpr unsigned int JOIGDFGGOLB_TypeDefinitionIndex = 97473;

class JOIGDFGGOLB : public ::KCLDCJOPIGN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOIGDFGGOLB__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Type*>* IIGEPAKOJKL()
	{
		return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOIGDFGGOLB_IIGEPAKOJKL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Type*>* AJOGGJFOHOA()
	{
		return ((::System::Collections::Generic::List_1<::System::Type*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JOIGDFGGOLB_AJOGGJFOHOA_OFFSET))(this);
	}
};
