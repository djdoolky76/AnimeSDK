#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class JFIOFJINLAI;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define PGLMDBKMGBN_MHFFKDKPMAH_FNLJLFCHEFD_OFFSET UNITYSDK_OFFSET(0x1539C080)
#define PGLMDBKMGBN_MHFFKDKPMAH_IIGOCGOGBND_OFFSET UNITYSDK_OFFSET(0x1539C070)
#define PGLMDBKMGBN_MHFFKDKPMAH__CTOR_OFFSET UNITYSDK_OFFSET(0x1539C060)

inline static constexpr unsigned int PGLMDBKMGBN_MHFFKDKPMAH_TypeDefinitionIndex = 59887;

class PGLMDBKMGBN_MHFFKDKPMAH : public ::System::Object
{
public:
	::System::Action* MFMEIHEEHAM; // 0x10
	::System::Action_1<::JFIOFJINLAI*>* LACNGPIHBON; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLMDBKMGBN_MHFFKDKPMAH__CTOR_OFFSET))(this);
	}

	::System::Void IIGOCGOGBND(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PGLMDBKMGBN_MHFFKDKPMAH_IIGOCGOGBND_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void FNLJLFCHEFD(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PGLMDBKMGBN_MHFFKDKPMAH_FNLJLFCHEFD_OFFSET))(this, KGJJFADDCOI);
	}
};
