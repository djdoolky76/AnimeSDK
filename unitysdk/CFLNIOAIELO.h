#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ABNKIJGCDFC;
class BBIBEFJJBAD;
class IDPBBKEBHMK;
namespace MoleMole::Config { class AtmosphereData; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class Volume; }

#define CFLNIOAIELO_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x174A5610)
#define CFLNIOAIELO_ENKDFEBJKLL_OFFSET UNITYSDK_OFFSET(0x174A4BE0)
#define CFLNIOAIELO_GBDOMDAHHII_OFFSET UNITYSDK_OFFSET(0x174A5520)
#define CFLNIOAIELO_GIAKEJJOMMD_OFFSET UNITYSDK_OFFSET(0x174A5600)
#define CFLNIOAIELO_GKGHEDMBOPP_OFFSET UNITYSDK_OFFSET(0x174A4A60)
#define CFLNIOAIELO_ICCBPHPHHKJ_OFFSET UNITYSDK_OFFSET(0x174A55F0)
#define CFLNIOAIELO_LHOAKJFDKPA_OFFSET UNITYSDK_OFFSET(0x174A5300)
#define CFLNIOAIELO_OGLHKOBLKHH_OFFSET UNITYSDK_OFFSET(0x174A4CA0)
#define CFLNIOAIELO_PHMIJBCBCIE_1_OFFSET UNITYSDK_OFFSET(0x174A5290)
#define CFLNIOAIELO_PHMIJBCBCIE_OFFSET UNITYSDK_OFFSET(0x174A5170)
#define CFLNIOAIELO__CTOR_OFFSET UNITYSDK_OFFSET(0x174A4980)

inline static constexpr unsigned int CFLNIOAIELO_TypeDefinitionIndex = 39561;

class CFLNIOAIELO : public ::System::Object
{
public:
	// static const ::System::Single OBGNHPKGLKP; // 0x0
	::System::Collections::Generic::List_1<::IDPBBKEBHMK*>* DAIHNHCLFGE; // 0x10
	::UnityEngine::Rendering::Volume* _EIEOKHINIHL_k__BackingField; // 0x18
	::System::Collections::Generic::List_1<::ABNKIJGCDFC*>* OPCBDNJFIKI; // 0x20

	::System::Void _ctor(::UnityEngine::Rendering::Volume* EHIPABINMEE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Volume*))((::PBYTE)hIl2Cpp + CFLNIOAIELO__CTOR_OFFSET))(this, EHIPABINMEE);
	}

	::System::Void GKGHEDMBOPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLNIOAIELO_GKGHEDMBOPP_OFFSET))(this);
	}

	::System::Int32 ENKDFEBJKLL(::BBIBEFJJBAD* IOEADNCNIDD)
	{
		return ((::System::Int32(*)(::PVOID, ::BBIBEFJJBAD*))((::PBYTE)hIl2Cpp + CFLNIOAIELO_ENKDFEBJKLL_OFFSET))(this, IOEADNCNIDD);
	}

	::System::Void OGLHKOBLKHH(::MoleMole::Config::AtmosphereData* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AtmosphereData*))((::PBYTE)hIl2Cpp + CFLNIOAIELO_OGLHKOBLKHH_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void PHMIJBCBCIE(::System::Int32 CJDHHKACOIJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CFLNIOAIELO_PHMIJBCBCIE_OFFSET))(this, CJDHHKACOIJ);
	}

	::System::Void PHMIJBCBCIE_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLNIOAIELO_PHMIJBCBCIE_1_OFFSET))(this);
	}

	::System::Void LHOAKJFDKPA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CFLNIOAIELO_LHOAKJFDKPA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void GBDOMDAHHII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLNIOAIELO_GBDOMDAHHII_OFFSET))(this);
	}

	::System::Void ICCBPHPHHKJ(::UnityEngine::Rendering::Volume* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Volume*))((::PBYTE)hIl2Cpp + CFLNIOAIELO_ICCBPHPHHKJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Rendering::Volume* GIAKEJJOMMD()
	{
		return ((::UnityEngine::Rendering::Volume*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLNIOAIELO_GIAKEJJOMMD_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CFLNIOAIELO_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}
};
