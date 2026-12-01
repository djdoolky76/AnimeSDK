#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BLDEIILANGG;
class BOAPJODGKAH;
class FDOBLLBDPLB;
class NOLELKCCKAJ;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NGDMNCMOMPJ_HGLDPKKBOMA_OFFSET UNITYSDK_OFFSET(0x12A1CB10)
#define NGDMNCMOMPJ_KIFOGJJDFGG_OFFSET UNITYSDK_OFFSET(0x12A1D000)
#define NGDMNCMOMPJ_MNOIOOLKPGA_OFFSET UNITYSDK_OFFSET(0x12A1CC90)
#define NGDMNCMOMPJ_PHPAFEBELHA_OFFSET UNITYSDK_OFFSET(0x12A1CC30)
#define NGDMNCMOMPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12A1C9A0)

inline static constexpr unsigned int NGDMNCMOMPJ_TypeDefinitionIndex = 93499;

class NGDMNCMOMPJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::FDOBLLBDPLB*>* FJENPJBHKNB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGDMNCMOMPJ__CTOR_OFFSET))(this);
	}

	::System::Void HGLDPKKBOMA(::NOLELKCCKAJ* BOMOBMBDHFA, ::System::Action* MFJDDAMMHLM)
	{
		return ((::System::Void(*)(::PVOID, ::NOLELKCCKAJ*, ::System::Action*))((::PBYTE)hIl2Cpp + NGDMNCMOMPJ_HGLDPKKBOMA_OFFSET))(this, BOMOBMBDHFA, MFJDDAMMHLM);
	}

	::System::Void PHPAFEBELHA(::BOAPJODGKAH* HJKFOFLGLPH)
	{
		return ((::System::Void(*)(::PVOID, ::BOAPJODGKAH*))((::PBYTE)hIl2Cpp + NGDMNCMOMPJ_PHPAFEBELHA_OFFSET))(this, HJKFOFLGLPH);
	}

	::System::Void KIFOGJJDFGG(::System::Collections::Generic::List_1<::NOLELKCCKAJ*>* NHNLJIHHMEF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::NOLELKCCKAJ*>*))((::PBYTE)hIl2Cpp + NGDMNCMOMPJ_KIFOGJJDFGG_OFFSET))(this, NHNLJIHHMEF);
	}

	::System::Collections::Generic::List_1<::NOLELKCCKAJ*>* MNOIOOLKPGA(::BOAPJODGKAH* HJKFOFLGLPH, ::BLDEIILANGG* DLNBMFKAJMI)
	{
		return ((::System::Collections::Generic::List_1<::NOLELKCCKAJ*>*(*)(::PVOID, ::BOAPJODGKAH*, ::BLDEIILANGG*))((::PBYTE)hIl2Cpp + NGDMNCMOMPJ_MNOIOOLKPGA_OFFSET))(this, HJKFOFLGLPH, DLNBMFKAJMI);
	}
};
