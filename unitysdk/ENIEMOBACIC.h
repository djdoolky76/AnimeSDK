#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MMJBHPLHKIB;
namespace MoleMole { class MonoGamepadBaseList; }
namespace UnityEngine { class Transform; }

#define ENIEMOBACIC_CNGLAJHMFCA_OFFSET UNITYSDK_OFFSET(0x12F31F00)
#define ENIEMOBACIC_ECPAFCFPNIJ_OFFSET UNITYSDK_OFFSET(0x12F31F10)
#define ENIEMOBACIC_HGIGGAFILCL_OFFSET UNITYSDK_OFFSET(0x12F31F20)
#define ENIEMOBACIC_IPIMGBOPHDI_OFFSET UNITYSDK_OFFSET(0x12F31F30)
#define ENIEMOBACIC_JFPANDINADO_OFFSET UNITYSDK_OFFSET(0x12F31EF0)
#define ENIEMOBACIC__CTOR_OFFSET UNITYSDK_OFFSET(0x12F31EB0)

inline static constexpr unsigned int ENIEMOBACIC_TypeDefinitionIndex = 78412;

class ENIEMOBACIC : public ::System::Object
{
public:
	::MoleMole::MonoGamepadBaseList* _ELGPLGFJPKC_k__BackingField; // 0x10
	::ENIEMOBACIC* _EDBPFAADKDC_k__BackingField; // 0x18
	::UnityEngine::Transform* _CEMBKONLCFL_k__BackingField; // 0x20
	::MMJBHPLHKIB* _LIJMOJLPPCJ_k__BackingField; // 0x28
	::System::Int32 _AANKCDBINPP_k__BackingField; // 0x30

	::System::Void _ctor(::ENIEMOBACIC* NHGOIAMPHOL, ::MMJBHPLHKIB* HEIOCNHEOIL, ::System::Int32 HGCDNBHLDNJ, ::UnityEngine::Transform* ELGFILDBALK)
	{
		return ((::System::Void(*)(::PVOID, ::ENIEMOBACIC*, ::MMJBHPLHKIB*, ::System::Int32, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + ENIEMOBACIC__CTOR_OFFSET))(this, NHGOIAMPHOL, HEIOCNHEOIL, HGCDNBHLDNJ, ELGFILDBALK);
	}

	::UnityEngine::Transform* JFPANDINADO()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIEMOBACIC_JFPANDINADO_OFFSET))(this);
	}

	::MMJBHPLHKIB* CNGLAJHMFCA()
	{
		return ((::MMJBHPLHKIB*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIEMOBACIC_CNGLAJHMFCA_OFFSET))(this);
	}

	::MoleMole::MonoGamepadBaseList* ECPAFCFPNIJ()
	{
		return ((::MoleMole::MonoGamepadBaseList*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIEMOBACIC_ECPAFCFPNIJ_OFFSET))(this);
	}

	::ENIEMOBACIC* HGIGGAFILCL()
	{
		return ((::ENIEMOBACIC*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIEMOBACIC_HGIGGAFILCL_OFFSET))(this);
	}

	::System::Int32 IPIMGBOPHDI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENIEMOBACIC_IPIMGBOPHDI_OFFSET))(this);
	}
};
