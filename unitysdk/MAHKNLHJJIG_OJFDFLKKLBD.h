#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OJFNHNBCEMC.h"

class MAHKNLHJJIG_FLLMPHLOGEA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MAHKNLHJJIG_OJFDFLKKLBD_PHCFJJDJDMH_OFFSET UNITYSDK_OFFSET(0x156460F0)
#define MAHKNLHJJIG_OJFDFLKKLBD__CTOR_OFFSET UNITYSDK_OFFSET(0x156460E0)

inline static constexpr unsigned int MAHKNLHJJIG_OJFDFLKKLBD_TypeDefinitionIndex = 66089;

class MAHKNLHJJIG_OJFDFLKKLBD : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* IOAEFBGFHFA; // 0x10
	::MAHKNLHJJIG_FLLMPHLOGEA* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAHKNLHJJIG_OJFDFLKKLBD__CTOR_OFFSET))(this);
	}

	::System::Void PHCFJJDJDMH(::OJFNHNBCEMC FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::OJFNHNBCEMC))((::PBYTE)hIl2Cpp + MAHKNLHJJIG_OJFDFLKKLBD_PHCFJJDJDMH_OFFSET))(this, FEJGHKDKIIL);
	}
};
