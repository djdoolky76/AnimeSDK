#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FKEPKKDJCPH;

#define HIKGHDPCLJP_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1304C0D0)
#define HIKGHDPCLJP_HOPCAIFCCLG_OFFSET UNITYSDK_OFFSET(0x1304BF20)
#define HIKGHDPCLJP_JNAMGHCJDAL_OFFSET UNITYSDK_OFFSET(0x1304BE60)
#define HIKGHDPCLJP_MBKPKDLDJAJ_OFFSET UNITYSDK_OFFSET(0x1304BF90)
#define HIKGHDPCLJP_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1304C070)
#define HIKGHDPCLJP_OJJJGFLLELB_OFFSET UNITYSDK_OFFSET(0x1304C190)
#define HIKGHDPCLJP_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x1304BE00)
#define HIKGHDPCLJP__CTOR_OFFSET UNITYSDK_OFFSET(0x1304BDF0)

inline static constexpr unsigned int HIKGHDPCLJP_TypeDefinitionIndex = 71671;

class HIKGHDPCLJP : public ::System::Object
{
public:
	::FKEPKKDJCPH* PIGMBEGJMKF; // 0x10
	::System::Int32 GNOHACALFDI; // 0x18
	::System::Single MKHOBKMKONB; // 0x1C
	::System::Boolean HHPAKKJDNBK; // 0x20
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 OADKOECEKCD; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKGHDPCLJP__CTOR_OFFSET))(this);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKGHDPCLJP_PFNHGPFCJCD_OFFSET))(this);
	}

	::UnityEngine::Vector3 JNAMGHCJDAL()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKGHDPCLJP_JNAMGHCJDAL_OFFSET))(this);
	}

	::System::Void MBKPKDLDJAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKGHDPCLJP_MBKPKDLDJAJ_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKGHDPCLJP_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKGHDPCLJP_FINALIZE_OFFSET))(this);
	}

	::System::Void OJJJGFLLELB(::FKEPKKDJCPH* MLMCNKLHDMN, ::System::Single MKHOBKMKONB, ::System::Boolean HHPAKKJDNBK)
	{
		return ((::System::Void(*)(::PVOID, ::FKEPKKDJCPH*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + HIKGHDPCLJP_OJJJGFLLELB_OFFSET))(this, MLMCNKLHDMN, MKHOBKMKONB, HHPAKKJDNBK);
	}

	::System::Void HOPCAIFCCLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKGHDPCLJP_HOPCAIFCCLG_OFFSET))(this);
	}
};
