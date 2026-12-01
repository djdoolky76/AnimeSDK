#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/ALFHKMNKDBN_JEBNHMFBJPJ.h"
#include "unitysdk/ALFHKMNKDBN_OKBHMBKAHCN.h"
#include "unitysdk/MoleMole/GameplayTag.h"

class ALFHKMNKDBN_HMMBFOHOAIK;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ALFHKMNKDBN_DEIGGLAOFPJ_OFFSET UNITYSDK_OFFSET(0x1370C390)
#define ALFHKMNKDBN_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1370BF70)
#define ALFHKMNKDBN_EKFPKCFNCDA_OFFSET UNITYSDK_OFFSET(0x1370C400)
#define ALFHKMNKDBN_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1370BDC0)
#define ALFHKMNKDBN_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1370C650)
#define ALFHKMNKDBN_JLBFFDLKBGA_OFFSET UNITYSDK_OFFSET(0x1370C080)
#define ALFHKMNKDBN_JLEPAIMCBNB_OFFSET UNITYSDK_OFFSET(0x1370C240)
#define ALFHKMNKDBN_LDNKIGHBHBM_OFFSET UNITYSDK_OFFSET(0x1370C000)
#define ALFHKMNKDBN_NNELELLHPFC_OFFSET UNITYSDK_OFFSET(0x1370C230)
#define ALFHKMNKDBN_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1370BC50)
#define ALFHKMNKDBN_OOFKAKIJKFK_OFFSET UNITYSDK_OFFSET(0x1370C6D0)
#define ALFHKMNKDBN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1370BE10)
#define ALFHKMNKDBN__CTOR_OFFSET UNITYSDK_OFFSET(0x1370BE90)

inline static constexpr unsigned int ALFHKMNKDBN_TypeDefinitionIndex = 73549;

class ALFHKMNKDBN : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xA; // 0x0
	::System::Collections::Generic::Dictionary_2<::MoleMole::GameplayTag, ::System::Object*>* IKHCIHMAODF; // 0x48
	::System::Collections::Generic::HashSet_1<::System::UInt32>* KKMAIIPKFBE; // 0x50
	::System::Collections::Generic::HashSet_1<::System::UInt32>* AIEHFJMPOAG; // 0x58
	::System::Boolean GAGGOHBIDPL; // 0x60
	::System::Boolean JJKLJGKKKNC; // 0x61
	::System::Byte _padding0[0x2];
	::ALFHKMNKDBN_OKBHMBKAHCN IBLKFLHDMML; // 0x64

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ALFHKMNKDBN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFHKMNKDBN__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFHKMNKDBN_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFHKMNKDBN_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFHKMNKDBN_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void LDNKIGHBHBM(::ALFHKMNKDBN_JEBNHMFBJPJ MFGILDFELMP, ::MoleMole::GameplayTag NEMKIJAJPDC)
	{
		return ((::System::Void(*)(::PVOID, ::ALFHKMNKDBN_JEBNHMFBJPJ, ::MoleMole::GameplayTag))((::PBYTE)hIl2Cpp + ALFHKMNKDBN_LDNKIGHBHBM_OFFSET))(this, MFGILDFELMP, NEMKIJAJPDC);
	}

	::System::Void JLBFFDLKBGA(::ALFHKMNKDBN_JEBNHMFBJPJ MFGILDFELMP, ::MoleMole::GameplayTag KAMCFBCHGHE, ::System::UInt32 PNDINGBPHDA, ::System::Boolean EKEJKMPLMMC)
	{
		return ((::System::Void(*)(::PVOID, ::ALFHKMNKDBN_JEBNHMFBJPJ, ::MoleMole::GameplayTag, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + ALFHKMNKDBN_JLBFFDLKBGA_OFFSET))(this, MFGILDFELMP, KAMCFBCHGHE, PNDINGBPHDA, EKEJKMPLMMC);
	}

	::System::Collections::Generic::Dictionary_2<::MoleMole::GameplayTag, ::System::Object*>* NNELELLHPFC()
	{
		return ((::System::Collections::Generic::Dictionary_2<::MoleMole::GameplayTag, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFHKMNKDBN_NNELELLHPFC_OFFSET))(this);
	}

	::System::Boolean JLEPAIMCBNB(::ALFHKMNKDBN_JEBNHMFBJPJ MFGILDFELMP, ::MoleMole::GameplayTag NEMKIJAJPDC, ::ALFHKMNKDBN_HMMBFOHOAIK*& NHGMLILMILL)
	{
		return ((::System::Boolean(*)(::PVOID, ::ALFHKMNKDBN_JEBNHMFBJPJ, ::MoleMole::GameplayTag, ::ALFHKMNKDBN_HMMBFOHOAIK*&))((::PBYTE)hIl2Cpp + ALFHKMNKDBN_JLEPAIMCBNB_OFFSET))(this, MFGILDFELMP, NEMKIJAJPDC, NHGMLILMILL);
	}

	::System::Int32 DEIGGLAOFPJ(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ALFHKMNKDBN_DEIGGLAOFPJ_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void EKFPKCFNCDA(::System::UInt32 PNDINGBPHDA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ALFHKMNKDBN_EKFPKCFNCDA_OFFSET))(this, PNDINGBPHDA);
	}

	static ::ALFHKMNKDBN* GNKOMIEMKDG()
	{
		return ((::ALFHKMNKDBN*(*)())((::PBYTE)hIl2Cpp + ALFHKMNKDBN_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 OOFKAKIJKFK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFHKMNKDBN_OOFKAKIJKFK_OFFSET))(this);
	}
};
