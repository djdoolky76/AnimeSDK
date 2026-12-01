#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/AIDGLPIAJNN.h"
#include "unitysdk/IFJOHODJJCN.h"
#include "unitysdk/OBEFLFGMLHD.h"

class JJEHMGGDKOL;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PCGIGJAMABI_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1538A3F0)
#define PCGIGJAMABI_FNHGKLEGHBL_OFFSET UNITYSDK_OFFSET(0x1538A390)
#define PCGIGJAMABI_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1538A0E0)
#define PCGIGJAMABI_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1538A260)
#define PCGIGJAMABI_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15389FA0)
#define PCGIGJAMABI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1538A130)
#define PCGIGJAMABI__CTOR_OFFSET UNITYSDK_OFFSET(0x1538A1B0)

inline static constexpr unsigned int PCGIGJAMABI_TypeDefinitionIndex = 80710;

class PCGIGJAMABI : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xB6; // 0x0
	::System::Collections::Generic::List_1<::JJEHMGGDKOL*>* IDMNEGHKHOP; // 0x48
	::System::Collections::Generic::List_1<::System::Object*>* CHAHBAJEPBE; // 0x50
	::MoleMole::Battle::Entity* MNHFAOFPMDM; // 0x58
	::MoleMole::Battle::Entity* HEMHBABOLCP; // 0x60
	::System::Int32 DJHOBNGIKOH; // 0x68
	::OBEFLFGMLHD AGLOFALOOEH; // 0x6C
	::IFJOHODJJCN HOGBGHHADNN; // 0x70
	::System::Single COGNPCEPJJO; // 0x74
	::System::Boolean IGJJJNJFHLD; // 0x78
	::System::Boolean JKKAENBJOJG; // 0x79
	::System::Boolean DBJDNAJHNBC; // 0x7A
	::System::Boolean INNCJFMGAIE; // 0x7B
	::AIDGLPIAJNN NIFAPPLHIFM; // 0x7C
	::System::Single GMHBMHIALIN; // 0x80
	::System::Boolean BMHPFBIEHPC; // 0x84
	::System::Boolean FEHBAOHJKGH; // 0x85
	::System::Boolean OKLHMHAAJMF; // 0x86
	::System::Boolean DGEJFIFCBKJ; // 0x87
	::System::Boolean KJNOBDFILHJ; // 0x88

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PCGIGJAMABI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCGIGJAMABI__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCGIGJAMABI_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCGIGJAMABI_GETCLASSID_OFFSET))(this);
	}

	static ::PCGIGJAMABI* GNKOMIEMKDG()
	{
		return ((::PCGIGJAMABI*(*)())((::PBYTE)hIl2Cpp + PCGIGJAMABI_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void FNHGKLEGHBL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCGIGJAMABI_FNHGKLEGHBL_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PCGIGJAMABI_DIOHMLKHOHL_OFFSET))(this);
	}
};
