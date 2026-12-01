#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DCFKGGOMDOA_OCHNOJDAGBD_KABJIKPDFLK_OFFSET UNITYSDK_OFFSET(0x1042A6B0)
#define DCFKGGOMDOA_OCHNOJDAGBD_KCPMNHJOENN_OFFSET UNITYSDK_OFFSET(0x1042A6C0)
#define DCFKGGOMDOA_OCHNOJDAGBD__CTOR_OFFSET UNITYSDK_OFFSET(0x1042A6A0)

inline static constexpr unsigned int DCFKGGOMDOA_OCHNOJDAGBD_TypeDefinitionIndex = 68184;

class DCFKGGOMDOA_OCHNOJDAGBD : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::System::Action* HCJBPBDEPJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_OCHNOJDAGBD__CTOR_OFFSET))(this);
	}

	::System::Void KABJIKPDFLK(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_OCHNOJDAGBD_KABJIKPDFLK_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void KCPMNHJOENN(::CAJPOMFEFDH* CIDFPCOCMJL)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_OCHNOJDAGBD_KCPMNHJOENN_OFFSET))(this, CIDFPCOCMJL);
	}
};
