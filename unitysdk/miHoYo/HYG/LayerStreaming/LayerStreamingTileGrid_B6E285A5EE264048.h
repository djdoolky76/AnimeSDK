#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::LayerStreaming { class LayerStreamingTileData; }

#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_B6E285A5EE264048_BBE517735457D47C_OFFSET UNITYSDK_OFFSET(0xBEAA880)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_B6E285A5EE264048_E7868E8F6854695A_OFFSET UNITYSDK_OFFSET(0xBEAA930)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_B6E285A5EE264048_F6829039A764E14E_OFFSET UNITYSDK_OFFSET(0xBEAAA00)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_B6E285A5EE264048_FDEFC29DC2989879_OFFSET UNITYSDK_OFFSET(0xBEAAAD0)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_B6E285A5EE264048__CTOR_OFFSET UNITYSDK_OFFSET(0xBEA89F0)

namespace miHoYo::HYG::LayerStreaming
{
	inline static constexpr unsigned int LayerStreamingTileGrid_B6E285A5EE264048_TypeDefinitionIndex = 11047;

	class LayerStreamingTileGrid_B6E285A5EE264048 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Vector3Int>* F82443E9FDF5BFC5; // 0x10

		::System::Void _ctor(::System::Collections::Generic::List_1<::UnityEngine::Vector3Int>* FF22A6DA10D6CBA9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3Int>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_B6E285A5EE264048__CTOR_OFFSET))(this, FF22A6DA10D6CBA9);
		}

		::UnityEngine::Vector3Int BBE517735457D47C()
		{
			return ((::UnityEngine::Vector3Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_B6E285A5EE264048_BBE517735457D47C_OFFSET))(this);
		}

		::UnityEngine::Vector3 E7868E8F6854695A()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_B6E285A5EE264048_E7868E8F6854695A_OFFSET))(this);
		}

		::UnityEngine::Vector3 F6829039A764E14E()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_B6E285A5EE264048_F6829039A764E14E_OFFSET))(this);
		}

		::System::Void FDEFC29DC2989879(::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector3Int, ::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>* FD091A27661ACD9A, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*& B9627CAE82A4CF72, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*& A9C020ACEEEBDF2A, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*& FB546EF2FE691024)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector3Int, ::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*&, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*&, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_B6E285A5EE264048_FDEFC29DC2989879_OFFSET))(this, FD091A27661ACD9A, B9627CAE82A4CF72, A9C020ACEEEBDF2A, FB546EF2FE691024);
		}
	};
}
