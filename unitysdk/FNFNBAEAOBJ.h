#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlexBuffers/FlxVector.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"

namespace MoleMole { class ConfigNewbie_NewbieGroup; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FNFNBAEAOBJ_DAFLHPLNKKF_OFFSET UNITYSDK_OFFSET(0x15CF1900)
#define FNFNBAEAOBJ_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x15CF1EA0)
#define FNFNBAEAOBJ_KFEAMDLGFFA_OFFSET UNITYSDK_OFFSET(0x15CF1720)
#define FNFNBAEAOBJ_LBKJFFEOFMN_OFFSET UNITYSDK_OFFSET(0x15CF1840)
#define FNFNBAEAOBJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x15CF2440)
#define FNFNBAEAOBJ_MNLPFCOIBAB_OFFSET UNITYSDK_OFFSET(0x15CF17E0)
#define FNFNBAEAOBJ_NOFJADKKJKE_OFFSET UNITYSDK_OFFSET(0x15CF18A0)
#define FNFNBAEAOBJ_PGBNOPAANEH_OFFSET UNITYSDK_OFFSET(0x15CF1910)
#define FNFNBAEAOBJ_PHABMENCCKK_OFFSET UNITYSDK_OFFSET(0x15CF1B20)
#define FNFNBAEAOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15CF1710)

inline static constexpr unsigned int FNFNBAEAOBJ_TypeDefinitionIndex = 74411;

class FNFNBAEAOBJ : public ::System::Object
{
public:
	::Il2CppArray<::System::Byte>* HFCCNGLADFM; // 0x10
	::Foundation::AssetRequestHandle GBKMIFKCJAJ; // 0x18
	::FlexBuffers::FlxVector BCDOOCHJGEK; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* PPDPFJIABLA; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* CONGHFJLBDI; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFNBAEAOBJ__CTOR_OFFSET))(this);
	}

	::System::Object* KFEAMDLGFFA()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFNBAEAOBJ_KFEAMDLGFFA_OFFSET))(this);
	}

	::System::Int32 MNLPFCOIBAB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFNBAEAOBJ_MNLPFCOIBAB_OFFSET))(this);
	}

	::System::Boolean LBKJFFEOFMN(::System::Int32 LCEPGOEFNCI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNFNBAEAOBJ_LBKJFFEOFMN_OFFSET))(this, LCEPGOEFNCI);
	}

	::System::Int32 NOFJADKKJKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFNBAEAOBJ_NOFJADKKJKE_OFFSET))(this);
	}

	::System::Boolean DAFLHPLNKKF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFNBAEAOBJ_DAFLHPLNKKF_OFFSET))(this);
	}

	::MoleMole::ConfigNewbie_NewbieGroup* PGBNOPAANEH(::System::Int32 LCEPGOEFNCI)
	{
		return ((::MoleMole::ConfigNewbie_NewbieGroup*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FNFNBAEAOBJ_PGBNOPAANEH_OFFSET))(this, LCEPGOEFNCI);
	}

	::System::Void GCIKCBLGANE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFNBAEAOBJ_GCIKCBLGANE_OFFSET))(this);
	}

	static ::MoleMole::ConfigNewbie_NewbieGroup* PHABMENCCKK(::FlexBuffers::FlxMap KGCGEKBFFHI)
	{
		return ((::MoleMole::ConfigNewbie_NewbieGroup*(*)(::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FNFNBAEAOBJ_PHABMENCCKK_OFFSET))(KGCGEKBFFHI);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFNBAEAOBJ_MJPNJNDNLIE_OFFSET))(this);
	}
};
