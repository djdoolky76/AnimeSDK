#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"

namespace MoleMole { class MonoTweenAnimation; }
namespace MoleMole::SceneMark { class StageTweenAnimData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Component; }

#define BKIEGJPJOJK_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x15A8E700)
#define BKIEGJPJOJK_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x15A8E590)
#define BKIEGJPJOJK_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x15A8E910)
#define BKIEGJPJOJK_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x15A8E790)
#define BKIEGJPJOJK_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x15A8E490)
#define BKIEGJPJOJK__CCTOR_OFFSET UNITYSDK_OFFSET(0x15A8E5E0)
#define BKIEGJPJOJK__CTOR_OFFSET UNITYSDK_OFFSET(0x15A8E660)

inline static constexpr unsigned int BKIEGJPJOJK_TypeDefinitionIndex = 93001;

class BKIEGJPJOJK : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xBB; // 0x0
	::MoleMole::MonoTweenAnimation* EAECEFEAOAE; // 0x48
	::System::String* LJJMBOGBAHF; // 0x50
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Component*, ::MoleMole::SceneMark::StageTweenAnimData*>* DFHCIEJMHID; // 0x58
	::System::Single JJNEFAPHNGM; // 0x60

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BKIEGJPJOJK__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKIEGJPJOJK__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKIEGJPJOJK_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKIEGJPJOJK_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKIEGJPJOJK_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::MonoTweenAnimation* EAECEFEAOAE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoTweenAnimation*))((::PBYTE)hIl2Cpp + BKIEGJPJOJK_KBMCCJFGBFI_OFFSET))(this, EAECEFEAOAE);
	}

	static ::BKIEGJPJOJK* GNKOMIEMKDG()
	{
		return ((::BKIEGJPJOJK*(*)())((::PBYTE)hIl2Cpp + BKIEGJPJOJK_GNKOMIEMKDG_OFFSET))();
	}
};
