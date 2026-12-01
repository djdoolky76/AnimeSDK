#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MOOEFNPKELD;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define GEIHIBPHKEF_PDFJACLEJAM_BDOJNPELKJI_OFFSET UNITYSDK_OFFSET(0x13C9CD70)
#define GEIHIBPHKEF_PDFJACLEJAM_HOJODBDEGHF_OFFSET UNITYSDK_OFFSET(0x13C9CD80)
#define GEIHIBPHKEF_PDFJACLEJAM__CTOR_OFFSET UNITYSDK_OFFSET(0x13C9CD60)

inline static constexpr unsigned int GEIHIBPHKEF_PDFJACLEJAM_TypeDefinitionIndex = 62517;

class GEIHIBPHKEF_PDFJACLEJAM : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10
	::System::Action_1<::MOOEFNPKELD*>* ODLOLNKMBLE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_PDFJACLEJAM__CTOR_OFFSET))(this);
	}

	::System::Void BDOJNPELKJI(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_PDFJACLEJAM_BDOJNPELKJI_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void HOJODBDEGHF(::CAJPOMFEFDH* MKNHOOEHMHI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_PDFJACLEJAM_HOJODBDEGHF_OFFSET))(this, MKNHOOEHMHI);
	}
};
