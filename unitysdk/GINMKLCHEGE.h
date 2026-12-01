#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GINMKLCHEGE_CCCENPEOLKD.h"
#include "unitysdk/MoleMole/Config/LevelShootGameConfig_WaveGroupStartCondition.h"
#include "unitysdk/System/Object.h"

class IDPENLNAPKG;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class LevelShootGameConfig_MonsterWaveGroup; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GINMKLCHEGE_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x197E0F00)
#define GINMKLCHEGE_CNCBEADKNIL_OFFSET UNITYSDK_OFFSET(0x197DFD90)
#define GINMKLCHEGE_DCEGEGCMKNL_OFFSET UNITYSDK_OFFSET(0x197E0B50)
#define GINMKLCHEGE_DCMAMOBDIPP_OFFSET UNITYSDK_OFFSET(0x197E02C0)
#define GINMKLCHEGE_FLMLDPDJGOJ_OFFSET UNITYSDK_OFFSET(0x197E24D0)
#define GINMKLCHEGE_FNBHEPDIHNA_OFFSET UNITYSDK_OFFSET(0x197DF790)
#define GINMKLCHEGE_IMPKNLPAFCL_OFFSET UNITYSDK_OFFSET(0x197DED60)
#define GINMKLCHEGE_JKFAFMDKLAK_OFFSET UNITYSDK_OFFSET(0x197DF800)
#define GINMKLCHEGE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x197E21F0)
#define GINMKLCHEGE_KFDDOCNPJOO_OFFSET UNITYSDK_OFFSET(0x197E21A0)
#define GINMKLCHEGE_KGPANGACDFC_OFFSET UNITYSDK_OFFSET(0x197DF8A0)
#define GINMKLCHEGE_MAFMDONONIP_OFFSET UNITYSDK_OFFSET(0x197E0610)
#define GINMKLCHEGE_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x197DF260)
#define GINMKLCHEGE_OKGECHBEHBA_OFFSET UNITYSDK_OFFSET(0x197DF860)
#define GINMKLCHEGE_OLCPBLKFJJE_OFFSET UNITYSDK_OFFSET(0x197E2510)
#define GINMKLCHEGE_PCDBIHMOOFI_OFFSET UNITYSDK_OFFSET(0x197E1690)
#define GINMKLCHEGE_PEBDBLDGGHJ_OFFSET UNITYSDK_OFFSET(0x197DF3A0)
#define GINMKLCHEGE_PKFJGOAIKLF_OFFSET UNITYSDK_OFFSET(0x197DF3E0)
#define GINMKLCHEGE__CTOR_OFFSET UNITYSDK_OFFSET(0x197DEBB0)

inline static constexpr unsigned int GINMKLCHEGE_TypeDefinitionIndex = 77841;

class GINMKLCHEGE : public ::System::Object
{
public:
	// static const ::System::String* KBDFGLFHKEE; // 0x0
	// static const ::System::String* LIFNKNGIMMJ; // 0x0
	::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* PBKJDEIMFEL; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* MIOJLACAAAC; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::IDPENLNAPKG*>* GJBHINGPNIG; // 0x20
	::System::Collections::Generic::List_1<::GINMKLCHEGE*>* GECPPCJCEHO; // 0x28
	::MoleMole::Config::LevelShootGameConfig_MonsterWaveGroup* HBHNKKCKGEC; // 0x30
	::System::Collections::Generic::List_1<::System::Int32>* LGNHOJJGBDK; // 0x38
	::System::Int32 EIDIGDDKFGD; // 0x40
	::System::Single JCNPBHNNIJB; // 0x44
	::GINMKLCHEGE_CCCENPEOLKD EPNFNHGBNBE; // 0x48
	::System::Boolean CNLPOIMAFMP; // 0x4C
	::System::Boolean GNNMDJPNEMJ; // 0x4D
	::System::Boolean GNAKMFCDCBB; // 0x4E
	::System::Boolean MDGOHFHOOIL; // 0x4F
	::System::Single BOMMKECANIO; // 0x50
	::MoleMole::Config::LevelShootGameConfig_WaveGroupStartCondition CDAAIFNAIMO; // 0x54
	::System::Single CCFANCLAGLE; // 0x58
	::System::Boolean LPDJDHCOCIC; // 0x5C
	::System::Boolean AFJBNJJNKPA; // 0x5D
	::System::Byte _padding0[0x2];
	::System::Single CPEPAIMGIKF; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINMKLCHEGE__CTOR_OFFSET))(this);
	}

	::System::Void IMPKNLPAFCL(::MoleMole::Battle::Entity* BOFIKMGHDHJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GINMKLCHEGE_IMPKNLPAFCL_OFFSET))(this, BOFIKMGHDHJ);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINMKLCHEGE_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Int32 PEBDBLDGGHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GINMKLCHEGE_PEBDBLDGGHJ_OFFSET))(this);
	}

	::System::Void PKFJGOAIKLF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINMKLCHEGE_PKFJGOAIKLF_OFFSET))(this);
	}

	::System::Void KGPANGACDFC(::MoleMole::Battle::Entity* BOFIKMGHDHJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GINMKLCHEGE_KGPANGACDFC_OFFSET))(this, BOFIKMGHDHJ);
	}

	::System::Void CNCBEADKNIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINMKLCHEGE_CNCBEADKNIL_OFFSET))(this);
	}

	::System::Void DCMAMOBDIPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINMKLCHEGE_DCMAMOBDIPP_OFFSET))(this);
	}

	::System::Void MAFMDONONIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GINMKLCHEGE_MAFMDONONIP_OFFSET))(this);
	}

	::System::Boolean FNBHEPDIHNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GINMKLCHEGE_FNBHEPDIHNA_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GINMKLCHEGE_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void KFDDOCNPJOO(::MoleMole::Battle::Entity* BOFIKMGHDHJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GINMKLCHEGE_KFDDOCNPJOO_OFFSET))(this, BOFIKMGHDHJ);
	}

	::System::Void KBMCCJFGBFI(::System::Int32 LCEPGOEFNCI, ::MoleMole::Config::LevelShootGameConfig_WaveGroupStartCondition CDAAIFNAIMO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::Config::LevelShootGameConfig_WaveGroupStartCondition))((::PBYTE)hIl2Cpp + GINMKLCHEGE_KBMCCJFGBFI_OFFSET))(this, LCEPGOEFNCI, CDAAIFNAIMO);
	}

	::System::Boolean FLMLDPDJGOJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GINMKLCHEGE_FLMLDPDJGOJ_OFFSET))(this);
	}

	::System::Void JKFAFMDKLAK(::System::Boolean FJCFJCKIGMI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GINMKLCHEGE_JKFAFMDKLAK_OFFSET))(this, FJCFJCKIGMI);
	}

	::System::Void PCDBIHMOOFI(::System::Int32 DICAEFHJCJB, ::System::Int32 HGCBCAOLPHD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GINMKLCHEGE_PCDBIHMOOFI_OFFSET))(this, DICAEFHJCJB, HGCBCAOLPHD);
	}

	::System::Boolean OKGECHBEHBA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GINMKLCHEGE_OKGECHBEHBA_OFFSET))(this);
	}

	::System::Void OLCPBLKFJJE(::System::Single CPEPAIMGIKF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GINMKLCHEGE_OLCPBLKFJJE_OFFSET))(this, CPEPAIMGIKF);
	}

	::System::Int32 DCEGEGCMKNL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GINMKLCHEGE_DCEGEGCMKNL_OFFSET))(this);
	}
};
