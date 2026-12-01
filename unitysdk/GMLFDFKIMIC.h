#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define GMLFDFKIMIC_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x15FD1030)
#define GMLFDFKIMIC_BOFFENINCIA_OFFSET UNITYSDK_OFFSET(0x15FD10B0)
#define GMLFDFKIMIC_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x15FD0FA0)
#define GMLFDFKIMIC_FIOLOKKBKFD_OFFSET UNITYSDK_OFFSET(0x15FD0FF0)
#define GMLFDFKIMIC_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x15FD0F30)
#define GMLFDFKIMIC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x15FD1100)
#define GMLFDFKIMIC__CTOR_OFFSET UNITYSDK_OFFSET(0x15FD0F20)

inline static constexpr unsigned int GMLFDFKIMIC_TypeDefinitionIndex = 63246;

class GMLFDFKIMIC : public ::System::Object
{
public:
	::System::Action* BBFNHPCGEKG; // 0x10
	::System::Single JCNPBHNNIJB; // 0x18
	::System::Single DHPBGENPFDH; // 0x1C
	::System::Boolean KECPIAOGCHC; // 0x20

	::System::Void _ctor(::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GMLFDFKIMIC__CTOR_OFFSET))(this, HNADDAHLIFJ);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLFDFKIMIC_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLFDFKIMIC_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Boolean FIOLOKKBKFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLFDFKIMIC_FIOLOKKBKFD_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GMLFDFKIMIC_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Single BOFFENINCIA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLFDFKIMIC_BOFFENINCIA_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMLFDFKIMIC_OCBKAGJIFII_OFFSET))(this);
	}
};
