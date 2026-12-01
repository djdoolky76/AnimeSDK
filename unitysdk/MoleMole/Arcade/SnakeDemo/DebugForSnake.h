#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole::Arcade::SnakeDemo { class DebugForSnake_DJPCIOIEHLG; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_ARCADE_SNAKEDEMO_DEBUGFORSNAKE_AWAKE_OFFSET UNITYSDK_OFFSET(0x206D8AE0)
#define MOLEMOLE_ARCADE_SNAKEDEMO_DEBUGFORSNAKE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x206D8AD0)
#define MOLEMOLE_ARCADE_SNAKEDEMO_DEBUGFORSNAKE_JLHDIJCNELF_OFFSET UNITYSDK_OFFSET(0x206D8C30)
#define MOLEMOLE_ARCADE_SNAKEDEMO_DEBUGFORSNAKE_JPHFBJLJCEG_OFFSET UNITYSDK_OFFSET(0x206D9070)
#define MOLEMOLE_ARCADE_SNAKEDEMO_DEBUGFORSNAKE_REFRESHDELAY_OFFSET UNITYSDK_OFFSET(0x206D8D80)
#define MOLEMOLE_ARCADE_SNAKEDEMO_DEBUGFORSNAKE_REFRESHENTITYMSG_OFFSET UNITYSDK_OFFSET(0x206D8DF0)
#define MOLEMOLE_ARCADE_SNAKEDEMO_DEBUGFORSNAKE_REFRESHWORLDPASSTIME_OFFSET UNITYSDK_OFFSET(0x206D8B30)
#define MOLEMOLE_ARCADE_SNAKEDEMO_DEBUGFORSNAKE__CTOR_OFFSET UNITYSDK_OFFSET(0x206D8EE0)

namespace MoleMole::Arcade::SnakeDemo
{
	inline static constexpr unsigned int DebugForSnake_TypeDefinitionIndex = 100664;

	class DebugForSnake : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::MoleMole::Arcade::SnakeDemo::DebugForSnake** StaticGet__FGIMDGDIFMN_k__BackingField()
		{
			return (::MoleMole::Arcade::SnakeDemo::DebugForSnake**)Il2CppClass::FromTypeDefinitionIndex(DebugForSnake_TypeDefinitionIndex)->GetStaticField(0x569D0);
		}
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* TeamValue; // 0x18
		::System::Single TeamRatio; // 0x20
		::System::Int32 HostTeamId; // 0x24
		::System::Collections::Generic::List_1<::System::Object*>* EFLDMFCPIEJ; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_DEBUGFORSNAKE__CTOR_OFFSET))(this);
		}

		static ::MoleMole::Arcade::SnakeDemo::DebugForSnake* get_Instance()
		{
			return ((::MoleMole::Arcade::SnakeDemo::DebugForSnake*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_DEBUGFORSNAKE_GET_INSTANCE_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_DEBUGFORSNAKE_AWAKE_OFFSET))(this);
		}

		::System::Void RefreshWorldPassTime(::System::UInt32 HJCGMCBJIIM, ::System::Single DJCOJADFEJO, ::System::Int32 LNCFLHGMJIM, ::System::Boolean ALKOINMBPKA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_DEBUGFORSNAKE_REFRESHWORLDPASSTIME_OFFSET))(this, HJCGMCBJIIM, DJCOJADFEJO, LNCFLHGMJIM, ALKOINMBPKA);
		}

		::System::Void RefreshDelay(::System::UInt32 HJCGMCBJIIM, ::System::Single APCJJDDKGDE)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_DEBUGFORSNAKE_REFRESHDELAY_OFFSET))(this, HJCGMCBJIIM, APCJJDDKGDE);
		}

		::System::Void RefreshEntityMsg(::System::UInt32 HJCGMCBJIIM, ::System::Int32 LGNAEJNKFLN, ::System::Single OBGNHPKGLKP)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_DEBUGFORSNAKE_REFRESHENTITYMSG_OFFSET))(this, HJCGMCBJIIM, LGNAEJNKFLN, OBGNHPKGLKP);
		}

		::MoleMole::Arcade::SnakeDemo::DebugForSnake_DJPCIOIEHLG* JLHDIJCNELF(::System::UInt32 HJCGMCBJIIM)
		{
			return ((::MoleMole::Arcade::SnakeDemo::DebugForSnake_DJPCIOIEHLG*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_DEBUGFORSNAKE_JLHDIJCNELF_OFFSET))(this, HJCGMCBJIIM);
		}

		static ::System::Void JPHFBJLJCEG(::MoleMole::Arcade::SnakeDemo::DebugForSnake* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::MoleMole::Arcade::SnakeDemo::DebugForSnake*))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_SNAKEDEMO_DEBUGFORSNAKE_JPHFBJLJCEG_OFFSET))(HNKPIJBBEMN);
		}
	};
}
