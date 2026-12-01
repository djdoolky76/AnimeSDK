#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BEDMODKEJOI;
class BEDMODKEJOI_EIGPGMJDEAI;
class NCDBOLPGMJP;
class OKDKNEJEKLP;
namespace MoleMole { class UIActivityCoreAwardComponentPopWindowController; }
namespace System { class Action; }

#define DNLEBDOHIDF_BKPJJNNOOEP_OFFSET UNITYSDK_OFFSET(0x16D22D30)
#define DNLEBDOHIDF_FCFPABDOPCO_OFFSET UNITYSDK_OFFSET(0x16D242A0)
#define DNLEBDOHIDF_FFHIANJEIEN_OFFSET UNITYSDK_OFFSET(0x16D239C0)
#define DNLEBDOHIDF_LFLMAECAEDE_OFFSET UNITYSDK_OFFSET(0x16D22E00)
#define DNLEBDOHIDF_MPGIMLPECDP_OFFSET UNITYSDK_OFFSET(0x16D23D00)
#define DNLEBDOHIDF_NLJPIFAMMII_OFFSET UNITYSDK_OFFSET(0x16D23520)
#define DNLEBDOHIDF_OEGPDECFHEM_OFFSET UNITYSDK_OFFSET(0x16D23600)
#define DNLEBDOHIDF_PDIOAPAALEP_OFFSET UNITYSDK_OFFSET(0x16D236F0)
#define DNLEBDOHIDF__CTOR_OFFSET UNITYSDK_OFFSET(0x16D22D20)

inline static constexpr unsigned int DNLEBDOHIDF_TypeDefinitionIndex = 66215;

class DNLEBDOHIDF : public ::System::Object
{
public:
	::Il2CppArray<::System::Boolean>* GAOGOFKDMMO; // 0x10
	::MoleMole::UIActivityCoreAwardComponentPopWindowController* HLJDDDIKAFI; // 0x18
	::BEDMODKEJOI* BJGJHFKJIII; // 0x20
	::System::Int32 JNHKFIDNKEI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLEBDOHIDF__CTOR_OFFSET))(this);
	}

	::System::Void BKPJJNNOOEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLEBDOHIDF_BKPJJNNOOEP_OFFSET))(this);
	}

	::System::Void NLJPIFAMMII(::MoleMole::UIActivityCoreAwardComponentPopWindowController* HLJDDDIKAFI, ::NCDBOLPGMJP* BJGJHFKJIII)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIActivityCoreAwardComponentPopWindowController*, ::NCDBOLPGMJP*))((::PBYTE)hIl2Cpp + DNLEBDOHIDF_NLJPIFAMMII_OFFSET))(this, HLJDDDIKAFI, BJGJHFKJIII);
	}

	::System::Void LFLMAECAEDE(::System::Boolean DCJHHELNDHC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DNLEBDOHIDF_LFLMAECAEDE_OFFSET))(this, DCJHHELNDHC);
	}

	::System::Void PDIOAPAALEP(::System::Int32 AFIGEKDGGDN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DNLEBDOHIDF_PDIOAPAALEP_OFFSET))(this, AFIGEKDGGDN);
	}

	::System::Void OEGPDECFHEM(::BEDMODKEJOI_EIGPGMJDEAI* AGHDFIIHBBG, ::OKDKNEJEKLP* IAGMHMOOKCJ)
	{
		return ((::System::Void(*)(::PVOID, ::BEDMODKEJOI_EIGPGMJDEAI*, ::OKDKNEJEKLP*))((::PBYTE)hIl2Cpp + DNLEBDOHIDF_OEGPDECFHEM_OFFSET))(this, AGHDFIIHBBG, IAGMHMOOKCJ);
	}

	::System::Void FFHIANJEIEN(::System::Int32 CHBNMGJLGDJ, ::System::Int32 PGOJHJJLJCF, ::System::Int32 CNHMLDCJFIG, ::System::Single HNADDAHLIFJ, ::System::Action* MFJDDAMMHLM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + DNLEBDOHIDF_FFHIANJEIEN_OFFSET))(this, CHBNMGJLGDJ, PGOJHJJLJCF, CNHMLDCJFIG, HNADDAHLIFJ, MFJDDAMMHLM);
	}

	::System::Void MPGIMLPECDP(::System::Single JICGJFOHFKD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DNLEBDOHIDF_MPGIMLPECDP_OFFSET))(this, JICGJFOHFKD);
	}

	::System::Void FCFPABDOPCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLEBDOHIDF_FCFPABDOPCO_OFFSET))(this);
	}
};
