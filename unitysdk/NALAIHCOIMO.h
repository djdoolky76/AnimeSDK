#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/TeleportSelectionType.h"
#include "unitysdk/System/Object.h"

class GBPGJONMCNB;
namespace MoleMole { class TeleportSelectionWidgetBase; }
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NALAIHCOIMO_CAECKJIKLME_OFFSET UNITYSDK_OFFSET(0x16173890)
#define NALAIHCOIMO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16172AE0)
#define NALAIHCOIMO_FMKNNCFALIA_OFFSET UNITYSDK_OFFSET(0x161735F0)
#define NALAIHCOIMO_GKCKMMAEOHJ_OFFSET UNITYSDK_OFFSET(0x16173AB0)
#define NALAIHCOIMO_IFKPEGCKFIA_OFFSET UNITYSDK_OFFSET(0x16173030)
#define NALAIHCOIMO_IFMGKEOJOLC_OFFSET UNITYSDK_OFFSET(0x16172FA0)
#define NALAIHCOIMO_IPICJNKPKLE_OFFSET UNITYSDK_OFFSET(0x16173CD0)
#define NALAIHCOIMO_MAIDECNCBIO_OFFSET UNITYSDK_OFFSET(0x161731F0)
#define NALAIHCOIMO_NKIBCEOBBIC_OFFSET UNITYSDK_OFFSET(0x16172F40)
#define NALAIHCOIMO_OOOLBDDEIPC_OFFSET UNITYSDK_OFFSET(0x161734F0)
#define NALAIHCOIMO_PMONGFPKICE_OFFSET UNITYSDK_OFFSET(0x16173640)
#define NALAIHCOIMO__CTOR_OFFSET UNITYSDK_OFFSET(0x161728A0)

inline static constexpr unsigned int NALAIHCOIMO_TypeDefinitionIndex = 55100;

class NALAIHCOIMO : public ::System::Object
{
public:
	static ::NALAIHCOIMO** StaticGet_HHFPBLEODDO()
	{
		return (::NALAIHCOIMO**)Il2CppClass::FromTypeDefinitionIndex(NALAIHCOIMO_TypeDefinitionIndex)->GetStaticField(0x4FD60);
	}
	::System::Collections::Generic::List_1<::MoleMole::TeleportSelectionWidgetBase*>* COJMOGNMJPJ; // 0x10
	::System::Func_1<::GBPGJONMCNB*>* JCBECCGPJNE; // 0x18
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::TeleportSelectionType, ::System::Func_1<::GBPGJONMCNB*>*>* ODAHKNDNNDG; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::GBPGJONMCNB*>* PLJBDBEKLMO; // 0x28
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::TeleportSelectionType, ::System::Collections::Generic::List_1<::GBPGJONMCNB*>*>* GKCBJDOINDB; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::Config::TeleportSelectionType>* LAFIPFKKLPN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NALAIHCOIMO__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NALAIHCOIMO_DISPOSE_OFFSET))(this);
	}

	static ::System::Void NKIBCEOBBIC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NALAIHCOIMO_NKIBCEOBBIC_OFFSET))();
	}

	::System::Void IFMGKEOJOLC(::MoleMole::Config::TeleportSelectionType EDLHIBBHHIK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::TeleportSelectionType))((::PBYTE)hIl2Cpp + NALAIHCOIMO_IFMGKEOJOLC_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Collections::Generic::List_1<::GBPGJONMCNB*>* IFKPEGCKFIA(::MoleMole::Config::TeleportSelectionType EDLHIBBHHIK)
	{
		return ((::System::Collections::Generic::List_1<::GBPGJONMCNB*>*(*)(::PVOID, ::MoleMole::Config::TeleportSelectionType))((::PBYTE)hIl2Cpp + NALAIHCOIMO_IFKPEGCKFIA_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void MAIDECNCBIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NALAIHCOIMO_MAIDECNCBIO_OFFSET))(this);
	}

	::System::Void OOOLBDDEIPC(::MoleMole::Config::TeleportSelectionType EDLHIBBHHIK, ::System::Func_1<::GBPGJONMCNB*>* JDMOGLACMKK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::TeleportSelectionType, ::System::Func_1<::GBPGJONMCNB*>*))((::PBYTE)hIl2Cpp + NALAIHCOIMO_OOOLBDDEIPC_OFFSET))(this, EDLHIBBHHIK, JDMOGLACMKK);
	}

	static ::System::Void FMKNNCFALIA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NALAIHCOIMO_FMKNNCFALIA_OFFSET))();
	}

	::GBPGJONMCNB* PMONGFPKICE(::MoleMole::Config::TeleportSelectionType EDLHIBBHHIK)
	{
		return ((::GBPGJONMCNB*(*)(::PVOID, ::MoleMole::Config::TeleportSelectionType))((::PBYTE)hIl2Cpp + NALAIHCOIMO_PMONGFPKICE_OFFSET))(this, EDLHIBBHHIK);
	}

	::System::Void CAECKJIKLME(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NALAIHCOIMO_CAECKJIKLME_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void GKCKMMAEOHJ(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NALAIHCOIMO_GKCKMMAEOHJ_OFFSET))(this, GKLLGGAELNG);
	}

	static ::NALAIHCOIMO* IPICJNKPKLE()
	{
		return ((::NALAIHCOIMO*(*)())((::PBYTE)hIl2Cpp + NALAIHCOIMO_IPICJNKPKLE_OFFSET))();
	}
};
