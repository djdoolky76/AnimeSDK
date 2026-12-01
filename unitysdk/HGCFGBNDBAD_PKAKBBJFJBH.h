#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JOJLOBDHHLG.h"
#include "unitysdk/NDJMLGEEHAC.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HGCFGBNDBAD_PKAKBBJFJBH_DHPEBHOJHHA_OFFSET UNITYSDK_OFFSET(0x188B35C0)
#define HGCFGBNDBAD_PKAKBBJFJBH_LEAHCHAFILK_OFFSET UNITYSDK_OFFSET(0x188B3590)
#define HGCFGBNDBAD_PKAKBBJFJBH_OAFBPICFLFA_OFFSET UNITYSDK_OFFSET(0x188B35B0)
#define HGCFGBNDBAD_PKAKBBJFJBH_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x188B3550)
#define HGCFGBNDBAD_PKAKBBJFJBH_PCEPBJMBGHI_OFFSET UNITYSDK_OFFSET(0x188B35A0)
#define HGCFGBNDBAD_PKAKBBJFJBH__CTOR_OFFSET UNITYSDK_OFFSET(0x188B33C0)

inline static constexpr unsigned int HGCFGBNDBAD_PKAKBBJFJBH_TypeDefinitionIndex = 41025;

class HGCFGBNDBAD_PKAKBBJFJBH : public ::NDJMLGEEHAC
{
public:
	::System::Collections::Generic::List_1<::JOJLOBDHHLG>* _PPDEDKDHPFL_k__BackingField; // 0x88
	::System::Collections::Generic::List_1<::System::Object*>* _PIPAOHHDAJO_k__BackingField; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCFGBNDBAD_PKAKBBJFJBH__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCFGBNDBAD_PKAKBBJFJBH_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void LEAHCHAFILK(::System::Collections::Generic::List_1<::JOJLOBDHHLG>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::JOJLOBDHHLG>*))((::PBYTE)hIl2Cpp + HGCFGBNDBAD_PKAKBBJFJBH_LEAHCHAFILK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Object*>* PCEPBJMBGHI()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCFGBNDBAD_PKAKBBJFJBH_PCEPBJMBGHI_OFFSET))(this);
	}

	::System::Void OAFBPICFLFA(::System::Collections::Generic::List_1<::System::Object*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HGCFGBNDBAD_PKAKBBJFJBH_OAFBPICFLFA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::JOJLOBDHHLG>* DHPEBHOJHHA()
	{
		return ((::System::Collections::Generic::List_1<::JOJLOBDHHLG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGCFGBNDBAD_PKAKBBJFJBH_DHPEBHOJHHA_OFFSET))(this);
	}
};
