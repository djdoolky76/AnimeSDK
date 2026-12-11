#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Proto { class Item; }
namespace miHoYo::HYG { class PlayerData; }

#define MIHOYO_HYG_LUABRIDGE_CSPLAYERMODULEUTIL_CHECKAUTOEQUIP_1_OFFSET UNITYSDK_OFFSET(0xD390F80)
#define MIHOYO_HYG_LUABRIDGE_CSPLAYERMODULEUTIL_CHECKAUTOEQUIP_OFFSET UNITYSDK_OFFSET(0xD390E40)
#define MIHOYO_HYG_LUABRIDGE_CSPLAYERMODULEUTIL_GET_PLAYERDATA_OFFSET UNITYSDK_OFFSET(0xD390B40)
#define MIHOYO_HYG_LUABRIDGE_CSPLAYERMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xD390BD0)
#define MIHOYO_HYG_LUABRIDGE_CSPLAYERMODULEUTIL_ISPLAYERMOVING_OFFSET UNITYSDK_OFFSET(0xD390D10)
#define MIHOYO_HYG_LUABRIDGE_CSPLAYERMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xD390D00)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsPlayerModuleUtil_TypeDefinitionIndex = 18244;

	class CsPlayerModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLAYERMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::PlayerData* get_playerData()
		{
			return ((::miHoYo::HYG::PlayerData*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLAYERMODULEUTIL_GET_PLAYERDATA_OFFSET))();
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLAYERMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::System::Boolean IsPlayerMoving()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLAYERMODULEUTIL_ISPLAYERMOVING_OFFSET))();
		}

		static ::System::Void CheckAutoEquip(::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>* A4EC6BB9DFA89506)
		{
			return ((::System::Void(*)(::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLAYERMODULEUTIL_CHECKAUTOEQUIP_OFFSET))(A4EC6BB9DFA89506);
		}

		static ::System::Void CheckAutoEquip_1(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPLAYERMODULEUTIL_CHECKAUTOEQUIP_1_OFFSET))(BFADF3D8BE4A3DE6);
		}
	};
}
