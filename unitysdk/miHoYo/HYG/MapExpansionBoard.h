#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_MAPEXPANSIONBOARD_AWAKE_OFFSET UNITYSDK_OFFSET(0xBBE7400)
#define MIHOYO_HYG_MAPEXPANSIONBOARD_CLEANUP_OFFSET UNITYSDK_OFFSET(0xBBE6F40)
#define MIHOYO_HYG_MAPEXPANSIONBOARD_CREATEBANKBOARD_OFFSET UNITYSDK_OFFSET(0xBBE7520)
#define MIHOYO_HYG_MAPEXPANSIONBOARD_CREATERIVERBOARD1_OFFSET UNITYSDK_OFFSET(0xBBE7A30)
#define MIHOYO_HYG_MAPEXPANSIONBOARD_CREATERIVERBOARD2_OFFSET UNITYSDK_OFFSET(0xBBE7270)
#define MIHOYO_HYG_MAPEXPANSIONBOARD_GETBANKBOARD_OFFSET UNITYSDK_OFFSET(0xBBE7EA0)
#define MIHOYO_HYG_MAPEXPANSIONBOARD_GETRIVERBOARD1_OFFSET UNITYSDK_OFFSET(0xBBE7BC0)
#define MIHOYO_HYG_MAPEXPANSIONBOARD_GETRIVERBOARD2_OFFSET UNITYSDK_OFFSET(0xBBE7170)
#define MIHOYO_HYG_MAPEXPANSIONBOARD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xBBE76B0)
#define MIHOYO_HYG_MAPEXPANSIONBOARD_SETASBRIDGEBOARD_OFFSET UNITYSDK_OFFSET(0xBBE7FA0)
#define MIHOYO_HYG_MAPEXPANSIONBOARD_SETASCLIFFBOARD_OFFSET UNITYSDK_OFFSET(0xBBE6E60)
#define MIHOYO_HYG_MAPEXPANSIONBOARD__CTOR_OFFSET UNITYSDK_OFFSET(0xBBE7CC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MapExpansionBoard_TypeDefinitionIndex = 10310;

	class MapExpansionBoard : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Single BoardCellNum; // 0x0
		::UnityEngine::GameObject* bridgeRoot; // 0x20
		::UnityEngine::GameObject* slopeRoot; // 0x28
		::UnityEngine::GameObject* bridgeBankBoard; // 0x30
		::UnityEngine::GameObject* bridgeRiverBoard1; // 0x38
		::UnityEngine::GameObject* bridgeRiverBoard2; // 0x40
		::System::Boolean _isBridgeMode; // 0x48
		::System::Byte _padding0[0x3];
		::System::UInt32 _currentLength; // 0x4C
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* _bankBoardPool; // 0x50
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* _riverBoard1Pool; // 0x58
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* _riverBoard2Pool; // 0x60
		::System::Int32 _activeBankBoards; // 0x68
		::System::Int32 _activeRiverBoards; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPEXPANSIONBOARD__CTOR_OFFSET))(this);
		}

		::System::Void SetAsCliffBoard()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPEXPANSIONBOARD_SETASCLIFFBOARD_OFFSET))(this);
		}

		::UnityEngine::GameObject* GetRiverBoard2(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPEXPANSIONBOARD_GETRIVERBOARD2_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPEXPANSIONBOARD_CLEANUP_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPEXPANSIONBOARD_AWAKE_OFFSET))(this);
		}

		::UnityEngine::GameObject* CreateRiverBoard2()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPEXPANSIONBOARD_CREATERIVERBOARD2_OFFSET))(this);
		}

		::UnityEngine::GameObject* CreateBankBoard()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPEXPANSIONBOARD_CREATEBANKBOARD_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPEXPANSIONBOARD_ONDESTROY_OFFSET))(this);
		}

		::UnityEngine::GameObject* CreateRiverBoard1()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPEXPANSIONBOARD_CREATERIVERBOARD1_OFFSET))(this);
		}

		::UnityEngine::GameObject* GetRiverBoard1(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPEXPANSIONBOARD_GETRIVERBOARD1_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::GameObject* GetBankBoard(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPEXPANSIONBOARD_GETBANKBOARD_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void SetAsBridgeBoard(::System::UInt32 E09481835BE75202)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MAPEXPANSIONBOARD_SETASBRIDGEBOARD_OFFSET))(this, E09481835BE75202);
		}
	};
}
