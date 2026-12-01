#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LPHPFBIODDM;
namespace System { template <typename T> class Action_1; }

#define EJFNJLPDAKN_DICHKNFMHAE_DJJAGJLLJMK_OFFSET UNITYSDK_OFFSET(0x17106B50)
#define EJFNJLPDAKN_DICHKNFMHAE_OKPGAGKKBMC_OFFSET UNITYSDK_OFFSET(0x17106AE0)
#define EJFNJLPDAKN_DICHKNFMHAE__CTOR_OFFSET UNITYSDK_OFFSET(0x17106AD0)

inline static constexpr unsigned int EJFNJLPDAKN_DICHKNFMHAE_TypeDefinitionIndex = 72863;

class EJFNJLPDAKN_DICHKNFMHAE : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFNJLPDAKN_DICHKNFMHAE__CTOR_OFFSET))(this);
	}

	::System::Void OKPGAGKKBMC(::LPHPFBIODDM* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::LPHPFBIODDM*))((::PBYTE)hIl2Cpp + EJFNJLPDAKN_DICHKNFMHAE_OKPGAGKKBMC_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void DJJAGJLLJMK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFNJLPDAKN_DICHKNFMHAE_DJJAGJLLJMK_OFFSET))(this);
	}
};
