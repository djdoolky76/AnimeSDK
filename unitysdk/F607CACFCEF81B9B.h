#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A3D420A5B33AF94C.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BOutfitsCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSuitCfg.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::PrefabToPNGTool { class PrefabToPngMgr; }

#define F607CACFCEF81B9B_A0E32C54CAAC91B6_OFFSET UNITYSDK_OFFSET(0xC3BD020)
#define F607CACFCEF81B9B_AFD33D55338BA2FF_OFFSET UNITYSDK_OFFSET(0xC3BD0F0)
#define F607CACFCEF81B9B_E67146C4CF66A9B1_OFFSET UNITYSDK_OFFSET(0xC3BD0E0)
#define F607CACFCEF81B9B_F5E8A092B47702BC_OFFSET UNITYSDK_OFFSET(0xC3BD0D0)
#define F607CACFCEF81B9B__CTOR_OFFSET UNITYSDK_OFFSET(0xC3BCFE0)

inline static constexpr unsigned int F607CACFCEF81B9B_TypeDefinitionIndex = 12658;

class F607CACFCEF81B9B : public ::A3D420A5B33AF94C
{
public:
	::miHoYo::HYG::ExcelData::BSuitCfg AFFF5F87BBEACEA8; // 0x40
	::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BOutfitsCfg>* EDFAC0C051F1EA74; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F607CACFCEF81B9B__CTOR_OFFSET))(this);
	}

	::System::Boolean A0E32C54CAAC91B6(::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* E8A2DC0017D913C8, ::System::String* B5D26432E45A8FB9)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr*, ::System::String*))((::PBYTE)hIl2Cpp + F607CACFCEF81B9B_A0E32C54CAAC91B6_OFFSET))(this, E8A2DC0017D913C8, B5D26432E45A8FB9);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BOutfitsCfg>* F5E8A092B47702BC()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BOutfitsCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F607CACFCEF81B9B_F5E8A092B47702BC_OFFSET))(this);
	}

	::miHoYo::HYG::ExcelData::BSuitCfg E67146C4CF66A9B1()
	{
		return ((::miHoYo::HYG::ExcelData::BSuitCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + F607CACFCEF81B9B_E67146C4CF66A9B1_OFFSET))(this);
	}

	::System::Boolean AFD33D55338BA2FF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F607CACFCEF81B9B_AFD33D55338BA2FF_OFFSET))(this);
	}
};
