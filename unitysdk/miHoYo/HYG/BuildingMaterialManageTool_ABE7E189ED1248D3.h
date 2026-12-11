#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_ABE7E189ED1248D3_F94ACC607539686A_OFFSET UNITYSDK_OFFSET(0xB93F760)
#define MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_ABE7E189ED1248D3__CTOR_OFFSET UNITYSDK_OFFSET(0xB93F2E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BuildingMaterialManageTool_ABE7E189ED1248D3_TypeDefinitionIndex = 9503;

	class BuildingMaterialManageTool_ABE7E189ED1248D3 : public ::System::Object
	{
	public:
		::System::Action* AC076349D84DE1D2; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* B3783D255DC3C6F1; // 0x18
		::System::Func_2<::System::UInt32, ::System::Boolean>* A887F9E0204CEED3; // 0x20
		::System::Int32 A977240479FAECCE; // 0x28
		::System::Int32 E2E24DF5B1680B6A; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_ABE7E189ED1248D3__CTOR_OFFSET))(this);
		}

		::System::Boolean F94ACC607539686A(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUILDINGMATERIALMANAGETOOL_ABE7E189ED1248D3_F94ACC607539686A_OFFSET))(this, F91819856C862CCF);
		}
	};
}
