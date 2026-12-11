#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::LayerStreaming { class LayerStreamingTileData; }

#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_BFA69BB993FD19A1_BBE517735457D47C_OFFSET UNITYSDK_OFFSET(0xBEAAFC0)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_BFA69BB993FD19A1_E7868E8F6854695A_OFFSET UNITYSDK_OFFSET(0xBEAB070)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_BFA69BB993FD19A1_F6829039A764E14E_OFFSET UNITYSDK_OFFSET(0xBEAB150)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_BFA69BB993FD19A1_FDEFC29DC2989879_1_OFFSET UNITYSDK_OFFSET(0xBEAB330)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_BFA69BB993FD19A1_FDEFC29DC2989879_OFFSET UNITYSDK_OFFSET(0xBEAB230)
#define MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_BFA69BB993FD19A1__CTOR_OFFSET UNITYSDK_OFFSET(0xBEAA390)

namespace miHoYo::HYG::LayerStreaming
{
	inline static constexpr unsigned int LayerStreamingTileGrid_BFA69BB993FD19A1_TypeDefinitionIndex = 11048;

	class LayerStreamingTileGrid_BFA69BB993FD19A1 : public ::System::Object
	{
	public:
		::UnityEngine::Vector3Int A045E7EB449D1E8B; // 0x10
		::System::Int32 B1FE78B98E2D49D8; // 0x1C
		::System::Int32 AB9B6F19C305CDED; // 0x20
		::UnityEngine::Vector3Int B0F0A286CBEEB352; // 0x24

		::System::Void _ctor(::System::Int32 F866C04ACD6670B2, ::System::Int32 E12C9779A9CB0B7C, ::UnityEngine::Vector3Int EC0F169EFF113544)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_BFA69BB993FD19A1__CTOR_OFFSET))(this, F866C04ACD6670B2, E12C9779A9CB0B7C, EC0F169EFF113544);
		}

		::UnityEngine::Vector3Int BBE517735457D47C()
		{
			return ((::UnityEngine::Vector3Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_BFA69BB993FD19A1_BBE517735457D47C_OFFSET))(this);
		}

		::UnityEngine::Vector3 E7868E8F6854695A()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_BFA69BB993FD19A1_E7868E8F6854695A_OFFSET))(this);
		}

		::UnityEngine::Vector3 F6829039A764E14E()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_BFA69BB993FD19A1_F6829039A764E14E_OFFSET))(this);
		}

		::System::Void FDEFC29DC2989879(::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector3Int, ::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>* FD091A27661ACD9A, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*& B9627CAE82A4CF72, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*& A9C020ACEEEBDF2A, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*& FB546EF2FE691024)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector3Int, ::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*&, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*&, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_BFA69BB993FD19A1_FDEFC29DC2989879_OFFSET))(this, FD091A27661ACD9A, B9627CAE82A4CF72, A9C020ACEEEBDF2A, FB546EF2FE691024);
		}

		::System::Void FDEFC29DC2989879_1(::UnityEngine::Vector3Int E9C421F46E67A715, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector3Int, ::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>* FD091A27661ACD9A, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*& B9627CAE82A4CF72, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*& A9C020ACEEEBDF2A, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*& FB546EF2FE691024)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector3Int, ::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*&, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*&, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LAYERSTREAMING_LAYERSTREAMINGTILEGRID_BFA69BB993FD19A1_FDEFC29DC2989879_1_OFFSET))(this, E9C421F46E67A715, FD091A27661ACD9A, B9627CAE82A4CF72, A9C020ACEEEBDF2A, FB546EF2FE691024);
		}
	};
}
