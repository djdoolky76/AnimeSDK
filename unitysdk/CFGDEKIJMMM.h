#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNKCPAGOOCG;
class MHNDBLKJBDB;
namespace System { template <typename T> class Action_1; }

#define CFGDEKIJMMM_MLLHPPFDFBN_OFFSET UNITYSDK_OFFSET(0x17BD0D50)
#define CFGDEKIJMMM_PCGPEKKKBDA_OFFSET UNITYSDK_OFFSET(0x17BD0E40)
#define CFGDEKIJMMM__CTOR_OFFSET UNITYSDK_OFFSET(0x17BD0E00)

inline static constexpr unsigned int CFGDEKIJMMM_TypeDefinitionIndex = 88651;

class CFGDEKIJMMM : public ::System::Object
{
public:
	::MHNDBLKJBDB* KKGDPEMCOAC; // 0x10
	::System::Action_1<::FNKCPAGOOCG*>* MHGIDGOENNI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFGDEKIJMMM__CTOR_OFFSET))(this);
	}

	::System::Void MLLHPPFDFBN(::System::Action_1<::FNKCPAGOOCG*>* NPJMCODHEJH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::FNKCPAGOOCG*>*))((::PBYTE)hIl2Cpp + CFGDEKIJMMM_MLLHPPFDFBN_OFFSET))(this, NPJMCODHEJH);
	}

	::System::Void PCGPEKKKBDA(::MHNDBLKJBDB* EKADKMNCEJI)
	{
		return ((::System::Void(*)(::PVOID, ::MHNDBLKJBDB*))((::PBYTE)hIl2Cpp + CFGDEKIJMMM_PCGPEKKKBDA_OFFSET))(this, EKADKMNCEJI);
	}
};
