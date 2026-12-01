#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BJIMHOGCKOF;
class HGBJGBIDDPO;
namespace MoleMole::Config { class EffectTimeSegmentConfig; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BJIMHOGCKOF_LDCJFEBLGBA_HDEPNAHKKNK_OFFSET UNITYSDK_OFFSET(0x15A88B30)
#define BJIMHOGCKOF_LDCJFEBLGBA_IEKNLGDBJPG_OFFSET UNITYSDK_OFFSET(0x15A88BE0)
#define BJIMHOGCKOF_LDCJFEBLGBA_IOCIAHIEGFH_OFFSET UNITYSDK_OFFSET(0x15A88B80)
#define BJIMHOGCKOF_LDCJFEBLGBA_LJBGDMOBKHJ_OFFSET UNITYSDK_OFFSET(0x15A88AE0)
#define BJIMHOGCKOF_LDCJFEBLGBA_NJMBBIJHNGA_OFFSET UNITYSDK_OFFSET(0x15A88A70)
#define BJIMHOGCKOF_LDCJFEBLGBA__CTOR_OFFSET UNITYSDK_OFFSET(0x15A88C90)

inline static constexpr unsigned int BJIMHOGCKOF_LDCJFEBLGBA_TypeDefinitionIndex = 87217;

class BJIMHOGCKOF_LDCJFEBLGBA : public ::System::Object
{
public:
	::BJIMHOGCKOF* HNNPPEDNOPO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIMHOGCKOF_LDCJFEBLGBA__CTOR_OFFSET))(this);
	}

	::System::Void NJMBBIJHNGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIMHOGCKOF_LDCJFEBLGBA_NJMBBIJHNGA_OFFSET))(this);
	}

	::System::Void LJBGDMOBKHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIMHOGCKOF_LDCJFEBLGBA_LJBGDMOBKHJ_OFFSET))(this);
	}

	::System::Void HDEPNAHKKNK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIMHOGCKOF_LDCJFEBLGBA_HDEPNAHKKNK_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::Config::EffectTimeSegmentConfig*>* IOCIAHIEGFH()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::EffectTimeSegmentConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIMHOGCKOF_LDCJFEBLGBA_IOCIAHIEGFH_OFFSET))(this);
	}

	::System::Void IEKNLGDBJPG(::HGBJGBIDDPO* KJHCACIPENN)
	{
		return ((::System::Void(*)(::PVOID, ::HGBJGBIDDPO*))((::PBYTE)hIl2Cpp + BJIMHOGCKOF_LDCJFEBLGBA_IEKNLGDBJPG_OFFSET))(this, KJHCACIPENN);
	}
};
