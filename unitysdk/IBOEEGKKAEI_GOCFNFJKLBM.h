#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBOEEGKKAEI;
class MMBBJPKNCOJ;
class OMOBFLFNDOF;
template <typename T> class GNLPHIKEIML_1;

#define IBOEEGKKAEI_GOCFNFJKLBM_FKMMKECEFFL_OFFSET UNITYSDK_OFFSET(0x178EDA70)
#define IBOEEGKKAEI_GOCFNFJKLBM_LOIGFDFIEEA_OFFSET UNITYSDK_OFFSET(0x178ED500)
#define IBOEEGKKAEI_GOCFNFJKLBM__CTOR_OFFSET UNITYSDK_OFFSET(0x178ED4F0)

inline static constexpr unsigned int IBOEEGKKAEI_GOCFNFJKLBM_TypeDefinitionIndex = 81922;

class IBOEEGKKAEI_GOCFNFJKLBM : public ::System::Object
{
public:
	::IBOEEGKKAEI* FNBOEMNMCMG; // 0x10
	::MMBBJPKNCOJ* JFOCNGJBBPF; // 0x18
	::System::UInt32 LKMJDEGNOIL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOEEGKKAEI_GOCFNFJKLBM__CTOR_OFFSET))(this);
	}

	::System::Void LOIGFDFIEEA(::GNLPHIKEIML_1<::OMOBFLFNDOF*>* CDJFDJJGELM)
	{
		return ((::System::Void(*)(::PVOID, ::GNLPHIKEIML_1<::OMOBFLFNDOF*>*))((::PBYTE)hIl2Cpp + IBOEEGKKAEI_GOCFNFJKLBM_LOIGFDFIEEA_OFFSET))(this, CDJFDJJGELM);
	}

	::System::Void FKMMKECEFFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOEEGKKAEI_GOCFNFJKLBM_FKMMKECEFFL_OFFSET))(this);
	}
};
