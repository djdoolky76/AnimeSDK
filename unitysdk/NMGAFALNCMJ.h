#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class JICGBKFIPKG;
class OMAEGAOCBAK;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigTrainingRoom; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NMGAFALNCMJ_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x1702C1A0)
#define NMGAFALNCMJ_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1702C380)
#define NMGAFALNCMJ_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1702C0C0)
#define NMGAFALNCMJ_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1702C300)
#define NMGAFALNCMJ_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1702C060)
#define NMGAFALNCMJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1702C110)
#define NMGAFALNCMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1702C190)

inline static constexpr unsigned int NMGAFALNCMJ_TypeDefinitionIndex = 72646;

class NMGAFALNCMJ : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xDB; // 0x0
	::JICGBKFIPKG* DELMLNLEEFC; // 0x48
	::System::Collections::Generic::List_1<::OMAEGAOCBAK*>* BDFAJNJBHBA; // 0x50
	::MoleMole::Config::ConfigTrainingRoom* IGGLIDNCKCL; // 0x58
	::MoleMole::Battle::Entity* EDGIJABFFNJ; // 0x60
	::System::Boolean DIINOMGEEGL; // 0x68
	::System::Byte _padding0[0x3];
	::System::Int32 PJHMAFEPHNM; // 0x6C
	::System::Double BCJDPLKDCFB; // 0x70

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NMGAFALNCMJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMGAFALNCMJ__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMGAFALNCMJ_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMGAFALNCMJ_GETCLASSID_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMGAFALNCMJ_CBKLEJCBEGL_OFFSET))(this);
	}

	static ::NMGAFALNCMJ* GNKOMIEMKDG()
	{
		return ((::NMGAFALNCMJ*(*)())((::PBYTE)hIl2Cpp + NMGAFALNCMJ_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NMGAFALNCMJ_DIOHMLKHOHL_OFFSET))(this);
	}
};
