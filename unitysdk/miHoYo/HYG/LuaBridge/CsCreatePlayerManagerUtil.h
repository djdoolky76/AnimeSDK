#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/BodyIdData.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class LimbsData; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class CreatePlayerManager; }

#define MIHOYO_HYG_LUABRIDGE_CSCREATEPLAYERMANAGERUTIL_CREATEPLAYEREND_OFFSET UNITYSDK_OFFSET(0xB240720)
#define MIHOYO_HYG_LUABRIDGE_CSCREATEPLAYERMANAGERUTIL_CREATEPLAYER_OFFSET UNITYSDK_OFFSET(0xB240590)
#define MIHOYO_HYG_LUABRIDGE_CSCREATEPLAYERMANAGERUTIL_GET_CACHEBODYIDDATAS_OFFSET UNITYSDK_OFFSET(0xB240330)
#define MIHOYO_HYG_LUABRIDGE_CSCREATEPLAYERMANAGERUTIL_GET_CACHERANDOMDATA_OFFSET UNITYSDK_OFFSET(0xB2402C0)
#define MIHOYO_HYG_LUABRIDGE_CSCREATEPLAYERMANAGERUTIL_GET_CREATINGPLAYER_OFFSET UNITYSDK_OFFSET(0xB240520)
#define MIHOYO_HYG_LUABRIDGE_CSCREATEPLAYERMANAGERUTIL_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB2403A0)
#define MIHOYO_HYG_LUABRIDGE_CSCREATEPLAYERMANAGERUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xB2403B0)
#define MIHOYO_HYG_LUABRIDGE_CSCREATEPLAYERMANAGERUTIL_RANDOMINITCONFIGS_OFFSET UNITYSDK_OFFSET(0xB240830)
#define MIHOYO_HYG_LUABRIDGE_CSCREATEPLAYERMANAGERUTIL_SET_CACHEBODYIDDATAS_OFFSET UNITYSDK_OFFSET(0xB240940)
#define MIHOYO_HYG_LUABRIDGE_CSCREATEPLAYERMANAGERUTIL_SET_CACHERANDOMDATA_OFFSET UNITYSDK_OFFSET(0xB2406B0)
#define MIHOYO_HYG_LUABRIDGE_CSCREATEPLAYERMANAGERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xB2406A0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsCreatePlayerManagerUtil_TypeDefinitionIndex = 6768;

	class CsCreatePlayerManagerUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCREATEPLAYERMANAGERUTIL__CTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::LimbsData*>* get_cacheRandomData()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::LimbsData*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCREATEPLAYERMANAGERUTIL_GET_CACHERANDOMDATA_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::BodyIdData>* get_cacheBodyIdDatas()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::BodyIdData>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCREATEPLAYERMANAGERUTIL_GET_CACHEBODYIDDATAS_OFFSET))();
		}

		static ::miHoYo::HYG::CreatePlayerManager* get_Current()
		{
			return ((::miHoYo::HYG::CreatePlayerManager*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCREATEPLAYERMANAGERUTIL_GET_CURRENT_OFFSET))();
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCREATEPLAYERMANAGERUTIL_ISNULL_OFFSET))();
		}

		static ::System::Boolean get_creatingPlayer()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCREATEPLAYERMANAGERUTIL_GET_CREATINGPLAYER_OFFSET))();
		}

		static ::System::Void CreatePlayer()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCREATEPLAYERMANAGERUTIL_CREATEPLAYER_OFFSET))();
		}

		static ::System::Void set_cacheRandomData(::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::LimbsData*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::LimbsData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCREATEPLAYERMANAGERUTIL_SET_CACHERANDOMDATA_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void CreatePlayerEnd()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCREATEPLAYERMANAGERUTIL_CREATEPLAYEREND_OFFSET))();
		}

		static ::System::Void RandomInitConfigs()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCREATEPLAYERMANAGERUTIL_RANDOMINITCONFIGS_OFFSET))();
		}

		static ::System::Void set_cacheBodyIdDatas(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::BodyIdData>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::BodyIdData>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCREATEPLAYERMANAGERUTIL_SET_CACHEBODYIDDATAS_OFFSET))(E195662459BB85EA);
		}
	};
}
