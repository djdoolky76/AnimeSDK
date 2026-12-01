#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MJJBOGDNLGL;
namespace System { template <typename T> class Action_1; }

#define BIPOCAIDNOJ_BAGDDHHNCFF_BFGABEJODJA_OFFSET UNITYSDK_OFFSET(0x153E37E0)
#define BIPOCAIDNOJ_BAGDDHHNCFF_PAPPKIJCILC_OFFSET UNITYSDK_OFFSET(0x153E3850)
#define BIPOCAIDNOJ_BAGDDHHNCFF__CTOR_OFFSET UNITYSDK_OFFSET(0x153E37D0)

inline static constexpr unsigned int BIPOCAIDNOJ_BAGDDHHNCFF_TypeDefinitionIndex = 51121;

class BIPOCAIDNOJ_BAGDDHHNCFF : public ::System::Object
{
public:
	::System::Action_1<::MJJBOGDNLGL*>* GGLIFLCPICC; // 0x10
	::System::Action_1<::MJJBOGDNLGL*>* FBOBPCBMJCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_BAGDDHHNCFF__CTOR_OFFSET))(this);
	}

	::System::Void BFGABEJODJA(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_BAGDDHHNCFF_BFGABEJODJA_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void PAPPKIJCILC(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BIPOCAIDNOJ_BAGDDHHNCFF_PAPPKIJCILC_OFFSET))(this, KGJJFADDCOI);
	}
};
