#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/CHGNLMDDMOC_OPMAKKBNOLB.h"
#include "unitysdk/DFIADBDCHAD.h"
#include "unitysdk/EKHCONHDDFC.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/LCFKOPDLFII.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/NHANOFEJMDF.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BBGBBECMGGA;
namespace MoleMole::Cameras { class ScopedOverShoulderCamera; }
namespace MoleMole::Config { class CharacterAimModeConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class Transform; }

#define OHLDLDMMNAG_DBMOAPPICBN_OFFSET UNITYSDK_OFFSET(0x143DEA20)
#define OHLDLDMMNAG_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x143DEA90)
#define OHLDLDMMNAG_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x143DE770)
#define OHLDLDMMNAG_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x143DE8F0)
#define OHLDLDMMNAG_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x143DE2F0)
#define OHLDLDMMNAG__CCTOR_OFFSET UNITYSDK_OFFSET(0x143DE7C0)
#define OHLDLDMMNAG__CTOR_OFFSET UNITYSDK_OFFSET(0x143DE840)

inline static constexpr unsigned int OHLDLDMMNAG_TypeDefinitionIndex = 40720;

class OHLDLDMMNAG : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xA9; // 0x0
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Collider*, ::LCFKOPDLFII>* CMFNHBPPPKC; // 0x48
	::MoleMole::EntityHandle LEDOHKKKDIL; // 0x50
	::MoleMole::Cameras::ScopedOverShoulderCamera* PGBNONPBAJP; // 0x60
	::CHGNLMDDMOC_OPMAKKBNOLB MFBCJPKMGLO; // 0x68
	::Foundation::AssetPath CIOHODDCOHN; // 0x80
	::BBGBBECMGGA* FALCMDIJIOJ; // 0x90
	::System::String* GOLOFKDCIIA; // 0x98
	::GGDFJOBIIIC MBHPKOAKJGI; // 0xA0
	::MoleMole::Config::CharacterAimModeConfig* HBJOMBHDEDL; // 0xB8
	::UnityEngine::Transform* EKIBEPBDOLI; // 0xC0
	::GGDFJOBIIIC GHPEGDIOPMO; // 0xC8
	::GGDFJOBIIIC FGILNNHEKBD; // 0xE0
	::UnityEngine::Vector2 IHPHIFKGHGE; // 0xF8
	::System::Single BFLIFGONIFL; // 0x100
	::UnityEngine::Quaternion CFJLCFJMGFO; // 0x104
	::System::Single OEGEENOAFDB; // 0x114
	::System::Boolean MJLFGEGAEBL; // 0x118
	::NHANOFEJMDF HFJECCDAMIF; // 0x119
	::System::Boolean OLBDBJJKLII; // 0x11A
	::System::Byte _padding0[0x1];
	::UnityEngine::Vector3 PKDHBEIFLBM; // 0x11C
	::EKHCONHDDFC PEEJLDJPNPH; // 0x128
	::System::Single HNDEDIKBMEE; // 0x12C
	::System::Single DDAOHNBDHJK; // 0x130
	::UnityEngine::Vector2 FDAIDIALLAK; // 0x134
	::System::Single MNKHDDMMECP; // 0x13C
	::System::Single CIGEMOPMAGC; // 0x140
	::UnityEngine::Vector2 IPIBOOMGHBB; // 0x144
	::System::Single NHDJMNDGNLA; // 0x14C
	::System::Boolean MDKGLFCKOOG; // 0x150
	::DFIADBDCHAD OANIMDDKIIG; // 0x151
	::System::Boolean DICAFHJEABD; // 0x152
	::System::Boolean CDLPINIDIKD; // 0x153
	::System::Single OFOEKCAMLAF; // 0x154
	::System::Single BLBAFLOOKAK; // 0x158
	::System::Single DMEIBLIEELK; // 0x15C
	::UnityEngine::Vector3 DJGIKFBMKLN; // 0x160
	::UnityEngine::Vector2 FKOACBLCOCM; // 0x16C
	::UnityEngine::Vector2 LCMONCINMPA; // 0x174
	::System::Single GPLJDLJGBJN; // 0x17C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OHLDLDMMNAG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHLDLDMMNAG__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHLDLDMMNAG_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHLDLDMMNAG_GETCLASSID_OFFSET))(this);
	}

	static ::OHLDLDMMNAG* GNKOMIEMKDG()
	{
		return ((::OHLDLDMMNAG*(*)())((::PBYTE)hIl2Cpp + OHLDLDMMNAG_GNKOMIEMKDG_OFFSET))();
	}

	::System::Boolean DBMOAPPICBN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OHLDLDMMNAG_DBMOAPPICBN_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHLDLDMMNAG_DIOHMLKHOHL_OFFSET))(this);
	}
};
