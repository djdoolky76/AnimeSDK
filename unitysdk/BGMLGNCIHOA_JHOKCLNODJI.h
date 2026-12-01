#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define BGMLGNCIHOA_JHOKCLNODJI_EGFLCHGNOBE_OFFSET UNITYSDK_OFFSET(0x114CC4C0)
#define BGMLGNCIHOA_JHOKCLNODJI_IDFPJDLMLMG_OFFSET UNITYSDK_OFFSET(0x114CC6B0)
#define BGMLGNCIHOA_JHOKCLNODJI__CTOR_OFFSET UNITYSDK_OFFSET(0x114CC4B0)

inline static constexpr unsigned int BGMLGNCIHOA_JHOKCLNODJI_TypeDefinitionIndex = 79321;

class BGMLGNCIHOA_JHOKCLNODJI : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* FBOBPCBMJCP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_JHOKCLNODJI__CTOR_OFFSET))(this);
	}

	::System::Void EGFLCHGNOBE(::CAJPOMFEFDH* MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_JHOKCLNODJI_EGFLCHGNOBE_OFFSET))(this, MDIDIAOPKEI);
	}

	::System::Void IDFPJDLMLMG(::CAJPOMFEFDH* MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_JHOKCLNODJI_IDFPJDLMLMG_OFFSET))(this, MDIDIAOPKEI);
	}
};
