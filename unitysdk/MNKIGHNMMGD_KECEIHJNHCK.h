#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HGBJGBIDDPO;
class MNKIGHNMMGD;
namespace MoleMole::Config { class EffectTimeSegmentConfig; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MNKIGHNMMGD_KECEIHJNHCK_HDEPNAHKKNK_OFFSET UNITYSDK_OFFSET(0x1232B2C0)
#define MNKIGHNMMGD_KECEIHJNHCK_IEKNLGDBJPG_OFFSET UNITYSDK_OFFSET(0x1232B310)
#define MNKIGHNMMGD_KECEIHJNHCK_IOCIAHIEGFH_OFFSET UNITYSDK_OFFSET(0x1232B3C0)
#define MNKIGHNMMGD_KECEIHJNHCK_LJBGDMOBKHJ_OFFSET UNITYSDK_OFFSET(0x1232B270)
#define MNKIGHNMMGD_KECEIHJNHCK_NJMBBIJHNGA_OFFSET UNITYSDK_OFFSET(0x1232B220)
#define MNKIGHNMMGD_KECEIHJNHCK__CTOR_OFFSET UNITYSDK_OFFSET(0x1232B420)

inline static constexpr unsigned int MNKIGHNMMGD_KECEIHJNHCK_TypeDefinitionIndex = 84468;

class MNKIGHNMMGD_KECEIHJNHCK : public ::System::Object
{
public:
	::MNKIGHNMMGD* HNNPPEDNOPO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_KECEIHJNHCK__CTOR_OFFSET))(this);
	}

	::System::Void NJMBBIJHNGA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_KECEIHJNHCK_NJMBBIJHNGA_OFFSET))(this);
	}

	::System::Void LJBGDMOBKHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_KECEIHJNHCK_LJBGDMOBKHJ_OFFSET))(this);
	}

	::System::Void HDEPNAHKKNK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_KECEIHJNHCK_HDEPNAHKKNK_OFFSET))(this);
	}

	::System::Void IEKNLGDBJPG(::HGBJGBIDDPO* KJHCACIPENN)
	{
		return ((::System::Void(*)(::PVOID, ::HGBJGBIDDPO*))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_KECEIHJNHCK_IEKNLGDBJPG_OFFSET))(this, KJHCACIPENN);
	}

	::System::Collections::Generic::List_1<::MoleMole::Config::EffectTimeSegmentConfig*>* IOCIAHIEGFH()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Config::EffectTimeSegmentConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_KECEIHJNHCK_IOCIAHIEGFH_OFFSET))(this);
	}
};
