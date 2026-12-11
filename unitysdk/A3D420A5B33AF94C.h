#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BOutfitsCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSuitCfg.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::PrefabToPNGTool { class PrefabItem; }
namespace miHoYo::HYG::PrefabToPNGTool { class PrefabToPngMgr; }

#define A3D420A5B33AF94C_A4271319FF271E21_OFFSET UNITYSDK_OFFSET(0xB9AE080)
#define A3D420A5B33AF94C_A9B09F96F78C2089_OFFSET UNITYSDK_OFFSET(0xB9AE180)
#define A3D420A5B33AF94C_E3EE75BEC4657EC7_OFFSET UNITYSDK_OFFSET(0xB9ADFE0)
#define A3D420A5B33AF94C_E67146C4CF66A9B1_OFFSET UNITYSDK_OFFSET(0xB9AE220)
#define A3D420A5B33AF94C_EE38C293A4335D9B_OFFSET UNITYSDK_OFFSET(0xB9AE240)
#define A3D420A5B33AF94C_EE6CBFB21E886E67_OFFSET UNITYSDK_OFFSET(0xB9AE230)
#define A3D420A5B33AF94C_F5E8A092B47702BC_OFFSET UNITYSDK_OFFSET(0xB9AE170)
#define A3D420A5B33AF94C_FFCB2BACF214065F_OFFSET UNITYSDK_OFFSET(0xB9AE090)
#define A3D420A5B33AF94C__CTOR_OFFSET UNITYSDK_OFFSET(0xB9AE130)

inline static constexpr unsigned int A3D420A5B33AF94C_TypeDefinitionIndex = 1030;

class A3D420A5B33AF94C : public ::System::Object
{
public:
	::System::String* F13DBDEDEC1CD97D; // 0x10
	::miHoYo::HYG::PrefabToPNGTool::PrefabItem* B57A48BA7F25F541; // 0x18
	::System::String* F072EBEF4818D5F1; // 0x20
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x28
	::System::UInt32 B9691324E8B96282; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3D420A5B33AF94C__CTOR_OFFSET))(this);
	}

	::System::Void E3EE75BEC4657EC7(::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* E8A2DC0017D913C8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr*))((::PBYTE)hIl2Cpp + A3D420A5B33AF94C_E3EE75BEC4657EC7_OFFSET))(this, E8A2DC0017D913C8);
	}

	::System::Boolean A4271319FF271E21()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A3D420A5B33AF94C_A4271319FF271E21_OFFSET))(this);
	}

	::System::Void FFCB2BACF214065F(::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* E8A2DC0017D913C8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr*))((::PBYTE)hIl2Cpp + A3D420A5B33AF94C_FFCB2BACF214065F_OFFSET))(this, E8A2DC0017D913C8);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BOutfitsCfg>* F5E8A092B47702BC()
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BOutfitsCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A3D420A5B33AF94C_F5E8A092B47702BC_OFFSET))(this);
	}

	::System::Void A9B09F96F78C2089(::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* E8A2DC0017D913C8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr*))((::PBYTE)hIl2Cpp + A3D420A5B33AF94C_A9B09F96F78C2089_OFFSET))(this, E8A2DC0017D913C8);
	}

	::miHoYo::HYG::ExcelData::BSuitCfg E67146C4CF66A9B1()
	{
		return ((::miHoYo::HYG::ExcelData::BSuitCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + A3D420A5B33AF94C_E67146C4CF66A9B1_OFFSET))(this);
	}

	::System::Boolean EE6CBFB21E886E67()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A3D420A5B33AF94C_EE6CBFB21E886E67_OFFSET))(this);
	}

	::System::Void EE38C293A4335D9B(::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* E8A2DC0017D913C8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr*))((::PBYTE)hIl2Cpp + A3D420A5B33AF94C_EE38C293A4335D9B_OFFSET))(this, E8A2DC0017D913C8);
	}
};
