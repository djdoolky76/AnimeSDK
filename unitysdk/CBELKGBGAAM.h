#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

class JEBILEGPIOB;
class MMBCEGPIGHD;
namespace MoleMole::Config { class LevelGlobalAICounterstrokeData; }
namespace MoleMole::Config { class LevelGlobalCounterstrokeConfig; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CBELKGBGAAM_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x177CA350)
#define CBELKGBGAAM_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x177CA2C0)
#define CBELKGBGAAM_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x177CA1E0)
#define CBELKGBGAAM_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x177CA430)
#define CBELKGBGAAM_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x177CA180)
#define CBELKGBGAAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x177CA230)
#define CBELKGBGAAM__CTOR_OFFSET UNITYSDK_OFFSET(0x177CA2B0)

inline static constexpr unsigned int CBELKGBGAAM_TypeDefinitionIndex = 40116;

class CBELKGBGAAM : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xD9; // 0x0
	::MoleMole::Config::LevelGlobalCounterstrokeConfig* NHMAACBHKGH; // 0x48
	::System::Collections::Generic::List_1<::MMBCEGPIGHD*>* LKLOFNEOCDJ; // 0x50
	::JEBILEGPIOB* OBDAGADGHED; // 0x58
	::MoleMole::Config::LevelGlobalAICounterstrokeData* HDHOMHCDCAA; // 0x60
	::System::Single LHDJPBCICID; // 0x68
	::System::Boolean MEHHOBMAIAF; // 0x6C
	::System::Byte _padding0[0x3];
	::System::Single EAFNAFPNNAG; // 0x70

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CBELKGBGAAM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBELKGBGAAM__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBELKGBGAAM_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBELKGBGAAM_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBELKGBGAAM_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::MoleMole::Config::LevelGlobalCounterstrokeConfig* HBJOMBHDEDL, ::MoleMole::Config::LevelGlobalAICounterstrokeData* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::LevelGlobalCounterstrokeConfig*, ::MoleMole::Config::LevelGlobalAICounterstrokeData*))((::PBYTE)hIl2Cpp + CBELKGBGAAM_CBKLEJCBEGL_OFFSET))(this, HBJOMBHDEDL, PHHDCIKMJBO);
	}

	static ::CBELKGBGAAM* GNKOMIEMKDG()
	{
		return ((::CBELKGBGAAM*(*)())((::PBYTE)hIl2Cpp + CBELKGBGAAM_GNKOMIEMKDG_OFFSET))();
	}
};
