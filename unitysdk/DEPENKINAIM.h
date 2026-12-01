#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

namespace MoleMole { class MonoEffectPluginDestroy; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DEPENKINAIM_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x1AE657D0)
#define DEPENKINAIM_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x1AE656F0)
#define DEPENKINAIM_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x1AE65860)
#define DEPENKINAIM_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1AE65620)
#define DEPENKINAIM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AE65740)
#define DEPENKINAIM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE657C0)

inline static constexpr unsigned int DEPENKINAIM_TypeDefinitionIndex = 58330;

class DEPENKINAIM : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x6B; // 0x0
	::MoleMole::MonoEffectPluginDestroy* CNGICOMDFCN; // 0x48
	::System::String* KKDPMMLBHLB; // 0x50
	::System::Collections::Generic::List_1<::UnityEngine::AnimatorStateInfo>* GHLIDLNNAEO; // 0x58
	::System::Boolean IDDHNONGNHD; // 0x60
	::System::Boolean GCEGAAIJEFK; // 0x61
	::System::Boolean NJHFGBEEJIJ; // 0x62
	::System::Boolean GPELGEHDBNM; // 0x63

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DEPENKINAIM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPENKINAIM__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPENKINAIM_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPENKINAIM_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEPENKINAIM_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::DEPENKINAIM* GNKOMIEMKDG()
	{
		return ((::DEPENKINAIM*(*)())((::PBYTE)hIl2Cpp + DEPENKINAIM_GNKOMIEMKDG_OFFSET))();
	}
};
