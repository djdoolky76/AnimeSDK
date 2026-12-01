#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DKELPDKJCJM.h"
#include "unitysdk/IMOLIDONOOH.h"
#include "unitysdk/Share/ENotificationBadgeType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/ValueTuple_2.h"

class IHLKLIMBOII;
namespace System { class String; }

#define HILFAPCALKK_CBBIHEPMGKG_OFFSET UNITYSDK_OFFSET(0x15BF4D80)
#define HILFAPCALKK_FGNIHENJDMK_OFFSET UNITYSDK_OFFSET(0x15BF4D00)
#define HILFAPCALKK_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x15BF4C10)
#define HILFAPCALKK_GET_ICONTYPE_OFFSET UNITYSDK_OFFSET(0x15BF4C40)
#define HILFAPCALKK_GET_REDDOTINFO_OFFSET UNITYSDK_OFFSET(0x15BF4C50)
#define HILFAPCALKK_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x15BF49D0)
#define HILFAPCALKK_PANDOOPGINM_OFFSET UNITYSDK_OFFSET(0x15BF4BF0)
#define HILFAPCALKK__CTOR_OFFSET UNITYSDK_OFFSET(0x15BF4D70)

inline static constexpr unsigned int HILFAPCALKK_TypeDefinitionIndex = 94352;

class HILFAPCALKK : public ::System::Object
{
public:
	::IHLKLIMBOII* HBJOMBHDEDL; // 0x10
	::System::String* JOOMHJPGKOD; // 0x18
	::System::Int32 CBMELNMIBNK; // 0x20
	::System::Int32 MCHOCKLNBFM; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HILFAPCALKK__CTOR_OFFSET))(this);
	}

	::System::String* get_Title()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HILFAPCALKK_GET_TITLE_OFFSET))(this);
	}

	::Foundation::AssetPath get_IconPath()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + HILFAPCALKK_GET_ICONPATH_OFFSET))(this);
	}

	::DKELPDKJCJM get_IconType()
	{
		return ((::DKELPDKJCJM(*)(::PVOID))((::PBYTE)hIl2Cpp + HILFAPCALKK_GET_ICONTYPE_OFFSET))(this);
	}

	::System::ValueTuple_2<::Share::ENotificationBadgeType, ::System::UInt32> get_RedDotInfo()
	{
		return ((::System::ValueTuple_2<::Share::ENotificationBadgeType, ::System::UInt32>(*)(::PVOID))((::PBYTE)hIl2Cpp + HILFAPCALKK_GET_REDDOTINFO_OFFSET))(this);
	}

	::System::ValueTuple_2<::Share::ENotificationBadgeType, ::System::UInt32> FGNIHENJDMK()
	{
		return ((::System::ValueTuple_2<::Share::ENotificationBadgeType, ::System::UInt32>(*)(::PVOID))((::PBYTE)hIl2Cpp + HILFAPCALKK_FGNIHENJDMK_OFFSET))(this);
	}

	::IMOLIDONOOH PANDOOPGINM()
	{
		return ((::IMOLIDONOOH(*)(::PVOID))((::PBYTE)hIl2Cpp + HILFAPCALKK_PANDOOPGINM_OFFSET))(this);
	}

	::Share::ENotificationBadgeType CBBIHEPMGKG()
	{
		return ((::Share::ENotificationBadgeType(*)(::PVOID))((::PBYTE)hIl2Cpp + HILFAPCALKK_CBBIHEPMGKG_OFFSET))(this);
	}
};
