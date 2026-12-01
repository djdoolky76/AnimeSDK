#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/AHGIOPELDGJ.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class FOMPGINFMKA;
class JMNMIPBAEJO;
class KMOOHDDLLFG;
class OGINGNBBIHJ;
namespace MoleMole::MonoEffectContrllerModule { class MonoEffectPluginController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BGHCMBHFKNO_COHKHHCOBCB_OFFSET UNITYSDK_OFFSET(0x17FC6BA0)
#define BGHCMBHFKNO_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x17FC6C30)
#define BGHCMBHFKNO_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x17FC6A40)
#define BGHCMBHFKNO_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x17FC6CC0)
#define BGHCMBHFKNO_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x17FC6560)
#define BGHCMBHFKNO__CCTOR_OFFSET UNITYSDK_OFFSET(0x17FC6A90)
#define BGHCMBHFKNO__CTOR_OFFSET UNITYSDK_OFFSET(0x17FC6B10)

inline static constexpr unsigned int BGHCMBHFKNO_TypeDefinitionIndex = 39178;

class BGHCMBHFKNO : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xBC; // 0x0
	::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController* GMAGMMKNAPC; // 0x48
	::MoleMole::EntityHandle CPBKIPBIGAJ; // 0x50
	::OGINGNBBIHJ* LILGCJGCIBE; // 0x60
	::System::Collections::Generic::List_1<::JMNMIPBAEJO*>* OLIFHNBALLE; // 0x68
	::MoleMole::EntityHandle EEBGKEBJIOD; // 0x70
	::FOMPGINFMKA* LJCBHDIOOEK; // 0x80
	::System::Collections::Generic::List_1<::KMOOHDDLLFG*>* IJIMBPACCME; // 0x88
	::System::Int32 CEGEIHMCKLH; // 0x90
	::AHGIOPELDGJ AAMBMMAMBHN; // 0x94
	::System::Boolean EJCMOAFOJOG; // 0xB0
	::System::Byte _padding0[0x3];
	::System::Single CJIDJHMEICA; // 0xB4
	::System::Single CCNGBLKPOPA; // 0xB8

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BGHCMBHFKNO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGHCMBHFKNO__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGHCMBHFKNO_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGHCMBHFKNO_GETCLASSID_OFFSET))(this);
	}

	::KMOOHDDLLFG* COHKHHCOBCB()
	{
		return ((::KMOOHDDLLFG*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGHCMBHFKNO_COHKHHCOBCB_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGHCMBHFKNO_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::BGHCMBHFKNO* GNKOMIEMKDG()
	{
		return ((::BGHCMBHFKNO*(*)())((::PBYTE)hIl2Cpp + BGHCMBHFKNO_GNKOMIEMKDG_OFFSET))();
	}
};
