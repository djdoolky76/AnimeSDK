#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define IACDMKFJNCH_KOCIEFDKNNE_LILEGGEHAKC_OFFSET UNITYSDK_OFFSET(0x19CF7830)
#define IACDMKFJNCH_KOCIEFDKNNE__CTOR_OFFSET UNITYSDK_OFFSET(0x19CF7820)

inline static constexpr unsigned int IACDMKFJNCH_KOCIEFDKNNE_TypeDefinitionIndex = 53000;

class IACDMKFJNCH_KOCIEFDKNNE : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::System::Action_1<::System::Boolean>* LACNGPIHBON; // 0x18
	::System::String* POOPCNEHILF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_KOCIEFDKNNE__CTOR_OFFSET))(this);
	}

	::System::Void LILEGGEHAKC(::System::Boolean AJBMMKIDDDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IACDMKFJNCH_KOCIEFDKNNE_LILEGGEHAKC_OFFSET))(this, AJBMMKIDDDI);
	}
};
