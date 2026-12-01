#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GDHPPGDJAEC.h"

class DKKMKPKHJGO;
class EHPBKIBOPDM;
namespace System { class String; }

#define OFGJEAJKBDL_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x129302F0)
#define OFGJEAJKBDL_NFOAFHJCKNB_OFFSET UNITYSDK_OFFSET(0x12930060)
#define OFGJEAJKBDL_NLABLDJHGLJ_OFFSET UNITYSDK_OFFSET(0x12930290)
#define OFGJEAJKBDL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x12930200)
#define OFGJEAJKBDL__CTOR_OFFSET UNITYSDK_OFFSET(0x12930050)

inline static constexpr unsigned int OFGJEAJKBDL_TypeDefinitionIndex = 96831;

class OFGJEAJKBDL : public ::System::Object
{
public:
	::Il2CppArray<::EHPBKIBOPDM*>* AHGLECMIKEO; // 0x10

	::System::Void _ctor(::Il2CppArray<::EHPBKIBOPDM*>* IENLBFJLPPA)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::EHPBKIBOPDM*>*))((::PBYTE)hIl2Cpp + OFGJEAJKBDL__CTOR_OFFSET))(this, IENLBFJLPPA);
	}

	::System::Boolean NFOAFHJCKNB(::DKKMKPKHJGO* DAFBBKAMIIH, ::GDHPPGDJAEC& IPLFPALKGGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKKMKPKHJGO*, ::GDHPPGDJAEC&))((::PBYTE)hIl2Cpp + OFGJEAJKBDL_NFOAFHJCKNB_OFFSET))(this, DAFBBKAMIIH, IPLFPALKGGO);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGJEAJKBDL_TOSTRING_OFFSET))(this);
	}

	::System::Boolean NLABLDJHGLJ(::DKKMKPKHJGO* DAFBBKAMIIH, ::GDHPPGDJAEC& IPLFPALKGGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::DKKMKPKHJGO*, ::GDHPPGDJAEC&))((::PBYTE)hIl2Cpp + OFGJEAJKBDL_NLABLDJHGLJ_OFFSET))(this, DAFBBKAMIIH, IPLFPALKGGO);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGJEAJKBDL_BAFJFFOCDAC_OFFSET))(this);
	}
};
