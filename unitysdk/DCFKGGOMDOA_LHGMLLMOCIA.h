#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define DCFKGGOMDOA_LHGMLLMOCIA_DLGFIDPOMII_OFFSET UNITYSDK_OFFSET(0x15B9D770)
#define DCFKGGOMDOA_LHGMLLMOCIA_JPOPEPEMDGN_OFFSET UNITYSDK_OFFSET(0x15B9D760)
#define DCFKGGOMDOA_LHGMLLMOCIA__CTOR_OFFSET UNITYSDK_OFFSET(0x15B9D750)

inline static constexpr unsigned int DCFKGGOMDOA_LHGMLLMOCIA_TypeDefinitionIndex = 68183;

class DCFKGGOMDOA_LHGMLLMOCIA : public ::System::Object
{
public:
	::System::Action* HFDCCPOBOJC; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_LHGMLLMOCIA__CTOR_OFFSET))(this);
	}

	::System::Void JPOPEPEMDGN(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_LHGMLLMOCIA_JPOPEPEMDGN_OFFSET))(this, CEJDBPLDPBK);
	}

	::System::Void DLGFIDPOMII(::CAJPOMFEFDH* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + DCFKGGOMDOA_LHGMLLMOCIA_DLGFIDPOMII_OFFSET))(this, CEJDBPLDPBK);
	}
};
