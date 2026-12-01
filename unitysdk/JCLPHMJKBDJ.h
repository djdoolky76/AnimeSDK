#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MoleMole/Config/SurfGameItemDataEntry.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define JCLPHMJKBDJ_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x148627B0)
#define JCLPHMJKBDJ_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14862650)
#define JCLPHMJKBDJ_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14862730)
#define JCLPHMJKBDJ_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x14862600)
#define JCLPHMJKBDJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x148626A0)
#define JCLPHMJKBDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14862720)

inline static constexpr unsigned int JCLPHMJKBDJ_TypeDefinitionIndex = 80401;

class JCLPHMJKBDJ : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xE5; // 0x0
	::System::Func_2<::MoleMole::EntityHandle, ::System::Boolean>* ECNOLPJACPC; // 0x48
	::MoleMole::Config::SurfGameItemDataEntry LJCBHDIOOEK; // 0x50
	::UnityEngine::Vector3 GDICFLJNMAE; // 0x68
	::System::Boolean NIACHGJNBIG; // 0x74
	::System::Byte _padding0[0x3];
	::System::Int32 NIFOHHIFBEA; // 0x78
	::UnityEngine::Vector3 DGPDHLHIMCH; // 0x7C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JCLPHMJKBDJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCLPHMJKBDJ__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCLPHMJKBDJ_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCLPHMJKBDJ_GETCLASSID_OFFSET))(this);
	}

	static ::JCLPHMJKBDJ* GNKOMIEMKDG()
	{
		return ((::JCLPHMJKBDJ*(*)())((::PBYTE)hIl2Cpp + JCLPHMJKBDJ_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCLPHMJKBDJ_DIOHMLKHOHL_OFFSET))(this);
	}
};
