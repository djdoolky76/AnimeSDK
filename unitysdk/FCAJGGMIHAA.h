#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CFLFBGBOGEP_IJJEHKEDGHB_JMPMPDGIPHM;
class IGODBHAHELN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define FCAJGGMIHAA_AAJCAIKKDCD_OFFSET UNITYSDK_OFFSET(0x211DF2B0)
#define FCAJGGMIHAA_PJIMKEEEOPN_OFFSET UNITYSDK_OFFSET(0x211DF2C0)
#define FCAJGGMIHAA__CTOR_OFFSET UNITYSDK_OFFSET(0x211DF090)

inline static constexpr unsigned int FCAJGGMIHAA_TypeDefinitionIndex = 18779;

class FCAJGGMIHAA : public ::System::Object
{
public:
	::System::Collections::Generic::IReadOnlyList_1<::System::String*>* _ILCNOBMHBLB_k__BackingField; // 0x10
	::System::String* _DHHPLEBLFCG_k__BackingField; // 0x18
	::IGODBHAHELN* _BDGOPDEOHOE_k__BackingField; // 0x20
	::System::String* _AMMAHHHEJEL_k__BackingField; // 0x28
	::System::Int32 _JCDJJKMJBMC_k__BackingField; // 0x30
	::System::Int32 _LFHKBDDNKJC_k__BackingField; // 0x34
	::System::Int32 _DEOAKPENMOO_k__BackingField; // 0x38
	::System::Int32 _BJFIALOGHPG_k__BackingField; // 0x3C

	::System::Void _ctor(::IGODBHAHELN* JDOGHDMGHGL, ::CFLFBGBOGEP_IJJEHKEDGHB_JMPMPDGIPHM* ALMCKCHJPOP)
	{
		return ((::System::Void(*)(::PVOID, ::IGODBHAHELN*, ::CFLFBGBOGEP_IJJEHKEDGHB_JMPMPDGIPHM*))((::PBYTE)hIl2Cpp + FCAJGGMIHAA__CTOR_OFFSET))(this, JDOGHDMGHGL, ALMCKCHJPOP);
	}

	::System::Int32 AAJCAIKKDCD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FCAJGGMIHAA_AAJCAIKKDCD_OFFSET))(this);
	}

	static ::FCAJGGMIHAA* PJIMKEEEOPN(::IGODBHAHELN* JDOGHDMGHGL, ::CFLFBGBOGEP_IJJEHKEDGHB_JMPMPDGIPHM* ALMCKCHJPOP)
	{
		return ((::FCAJGGMIHAA*(*)(::IGODBHAHELN*, ::CFLFBGBOGEP_IJJEHKEDGHB_JMPMPDGIPHM*))((::PBYTE)hIl2Cpp + FCAJGGMIHAA_PJIMKEEEOPN_OFFSET))(JDOGHDMGHGL, ALMCKCHJPOP);
	}
};
