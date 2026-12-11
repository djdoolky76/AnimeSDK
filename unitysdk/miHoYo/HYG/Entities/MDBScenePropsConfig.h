#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_MDBSCENEPROPSCONFIG_CREATEDEFAULT_OFFSET UNITYSDK_OFFSET(0xD4F96A0)
#define MIHOYO_HYG_ENTITIES_MDBSCENEPROPSCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4F8B00)
#define MIHOYO_HYG_ENTITIES_MDBSCENEPROPSCONFIG_SANITIZEFINITE_OFFSET UNITYSDK_OFFSET(0xD4F8A20)
#define MIHOYO_HYG_ENTITIES_MDBSCENEPROPSCONFIG_SANITIZENONNEGATIVE_OFFSET UNITYSDK_OFFSET(0xD4F8930)
#define MIHOYO_HYG_ENTITIES_MDBSCENEPROPSCONFIG_SANITIZEPOSITIVE_OFFSET UNITYSDK_OFFSET(0xD4F8C40)
#define MIHOYO_HYG_ENTITIES_MDBSCENEPROPSCONFIG_SANITIZE_OFFSET UNITYSDK_OFFSET(0xD4F8D60)
#define MIHOYO_HYG_ENTITIES_MDBSCENEPROPSCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD4F8D30)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MDBScenePropsConfig_TypeDefinitionIndex = 18909;

	class MDBScenePropsConfig : public ::System::Object
	{
	public:
		::System::Single pelvisForwardOffset; // 0x10
		::System::Single sitPointDownOffset; // 0x14
		::System::Single sitPointRefreshDist; // 0x18
		::System::Single sitPointRefreshAngle; // 0x1C
		::System::Single groundBoxHalfExtentXZ; // 0x20
		::System::Single groundBoxDepth; // 0x24
		::System::Single groundTopDownOffset; // 0x28
		::System::Single bedTopMinAboveBottom; // 0x2C
		::System::Single bedTopRefreshEps; // 0x30
		::System::Single bedTopDownOffset; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MDBSCENEPROPSCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::Single SanitizeNonNegative(::System::Single E195662459BB85EA, ::System::Single B3833554704017BC)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MDBSCENEPROPSCONFIG_SANITIZENONNEGATIVE_OFFSET))(E195662459BB85EA, B3833554704017BC);
		}

		static ::System::Single SanitizeFinite(::System::Single E195662459BB85EA, ::System::Single B3833554704017BC)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MDBSCENEPROPSCONFIG_SANITIZEFINITE_OFFSET))(E195662459BB85EA, B3833554704017BC);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MDBSCENEPROPSCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Single SanitizePositive(::System::Single E195662459BB85EA, ::System::Single B3833554704017BC)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MDBSCENEPROPSCONFIG_SANITIZEPOSITIVE_OFFSET))(E195662459BB85EA, B3833554704017BC);
		}

		::System::Void Sanitize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MDBSCENEPROPSCONFIG_SANITIZE_OFFSET))(this);
		}

		static ::miHoYo::HYG::Entities::MDBScenePropsConfig* CreateDefault()
		{
			return ((::miHoYo::HYG::Entities::MDBScenePropsConfig*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MDBSCENEPROPSCONFIG_CREATEDEFAULT_OFFSET))();
		}
	};
}
