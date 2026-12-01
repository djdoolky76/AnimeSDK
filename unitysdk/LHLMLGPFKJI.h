#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LBAJCDNIGJP.h"
#include "unitysdk/System/Object.h"

namespace Foundation { template <typename T> class ObjectPool_1; }
namespace MoleMole { class UIInLevelOnlineRoleTipsWidgetController; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LHLMLGPFKJI_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x135F0B40)
#define LHLMLGPFKJI_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x135F0D40)
#define LHLMLGPFKJI_IDCILJNIKFK_OFFSET UNITYSDK_OFFSET(0x135F0DF0)
#define LHLMLGPFKJI_KIBEIKIIHCK_OFFSET UNITYSDK_OFFSET(0x135F0C50)
#define LHLMLGPFKJI_MPEABFNEAGN_OFFSET UNITYSDK_OFFSET(0x135F0930)
#define LHLMLGPFKJI__CCTOR_OFFSET UNITYSDK_OFFSET(0x135F0890)
#define LHLMLGPFKJI__CTOR_OFFSET UNITYSDK_OFFSET(0x135F0810)

inline static constexpr unsigned int LHLMLGPFKJI_TypeDefinitionIndex = 39294;

class LHLMLGPFKJI : public ::System::Object
{
public:
	static ::Foundation::ObjectPool_1<::LHLMLGPFKJI*>** StaticGet_NNPNBMJGEOI()
	{
		return (::Foundation::ObjectPool_1<::LHLMLGPFKJI*>**)Il2CppClass::FromTypeDefinitionIndex(LHLMLGPFKJI_TypeDefinitionIndex)->GetStaticField(0x417E0);
	}
	::System::Collections::Generic::List_1<::System::String*>* HJALHEPKKLO; // 0x10
	::MoleMole::UIInLevelOnlineRoleTipsWidgetController* GPMBJCKOIOG; // 0x18
	::System::Single ABJAKKDHANF; // 0x20
	::System::Int32 MAIHFMOONFM; // 0x24
	::LBAJCDNIGJP LBAODINMNKK; // 0x28
	::System::Int32 KMNMLNLFNNP; // 0x2C
	::System::UInt32 HPLBIIAGMDN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHLMLGPFKJI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LHLMLGPFKJI__CCTOR_OFFSET))();
	}

	static ::System::Void MPEABFNEAGN(::System::UInt32 BIJBENGNAJI, ::System::Int32 HPPLLGFAJCO, ::Il2CppArray<::System::String*>* HJALHEPKKLO)
	{
		return ((::System::Void(*)(::System::UInt32, ::System::Int32, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + LHLMLGPFKJI_MPEABFNEAGN_OFFSET))(BIJBENGNAJI, HPPLLGFAJCO, HJALHEPKKLO);
	}

	static ::LHLMLGPFKJI* KIBEIKIIHCK()
	{
		return ((::LHLMLGPFKJI*(*)())((::PBYTE)hIl2Cpp + LHLMLGPFKJI_KIBEIKIIHCK_OFFSET))();
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHLMLGPFKJI_HGIACFPEPKO_OFFSET))(this);
	}

	::System::Void IDCILJNIKFK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHLMLGPFKJI_IDCILJNIKFK_OFFSET))(this);
	}

	static ::LHLMLGPFKJI* FCMCFAJKCED()
	{
		return ((::LHLMLGPFKJI*(*)())((::PBYTE)hIl2Cpp + LHLMLGPFKJI_FCMCFAJKCED_OFFSET))();
	}
};
