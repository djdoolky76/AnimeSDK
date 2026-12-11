#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::LayerStreaming { class LayerStreamingTileData; }

#define A96B4A26C4804D78_A079970B5090774A_OFFSET UNITYSDK_OFFSET(0x86C1AA0)
#define A96B4A26C4804D78_A51E9F7D5C0D3F03_OFFSET UNITYSDK_OFFSET(0x86C20D0)
#define A96B4A26C4804D78_B3F0851EEB9A5325_OFFSET UNITYSDK_OFFSET(0x86C1980)
#define A96B4A26C4804D78_BA1B3A6A1B1B0486_1_OFFSET UNITYSDK_OFFSET(0x86C2EE0)
#define A96B4A26C4804D78_BA1B3A6A1B1B0486_OFFSET UNITYSDK_OFFSET(0x86C2C60)
#define A96B4A26C4804D78_BC498E1C6FEE3542_OFFSET UNITYSDK_OFFSET(0x86C2DB0)
#define A96B4A26C4804D78_E90F5DF25AA4CEE7_OFFSET UNITYSDK_OFFSET(0x86C2420)
#define A96B4A26C4804D78_F7C7B01AB0F1AACE_OFFSET UNITYSDK_OFFSET(0x86C2B40)
#define A96B4A26C4804D78_FCA18C872A690EF2_OFFSET UNITYSDK_OFFSET(0x86C2740)
#define A96B4A26C4804D78__CTOR_OFFSET UNITYSDK_OFFSET(0x86C2410)

inline static constexpr unsigned int A96B4A26C4804D78_TypeDefinitionIndex = 1949;

class A96B4A26C4804D78 : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector3Int, ::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>* FD091A27661ACD9A; // 0x10
	::System::Single B2218913F400679E; // 0x18

	::System::Void _ctor(::System::Single B2218913F400679E, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector3Int, ::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>* BFD718AEEF5FCBE6)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Collections::Generic::Dictionary_2<::UnityEngine::Vector3Int, ::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*))((::PBYTE)hIl2Cpp + A96B4A26C4804D78__CTOR_OFFSET))(this, B2218913F400679E, BFD718AEEF5FCBE6);
	}

	::miHoYo::HYG::LayerStreaming::LayerStreamingTileData* B3F0851EEB9A5325(::UnityEngine::Vector3Int A0FCEFD81D53B7A1)
	{
		return ((::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*(*)(::PVOID, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + A96B4A26C4804D78_B3F0851EEB9A5325_OFFSET))(this, A0FCEFD81D53B7A1);
	}

	::System::Void A079970B5090774A(::UnityEngine::Vector3Int E9C421F46E67A715, ::System::Single A024AC47FD95914E, ::System::Single B0C3F6D9FAFB1DF7, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*& B9627CAE82A4CF72, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*& A9C020ACEEEBDF2A, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*& FB546EF2FE691024)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int, ::System::Single, ::System::Single, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*&, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*&, ::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*&))((::PBYTE)hIl2Cpp + A96B4A26C4804D78_A079970B5090774A_OFFSET))(this, E9C421F46E67A715, A024AC47FD95914E, B0C3F6D9FAFB1DF7, B9627CAE82A4CF72, A9C020ACEEEBDF2A, FB546EF2FE691024);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>* A51E9F7D5C0D3F03(::UnityEngine::Vector3Int E9C421F46E67A715, ::System::Int32 AD4685B9D31C01D3)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*(*)(::PVOID, ::UnityEngine::Vector3Int, ::System::Int32))((::PBYTE)hIl2Cpp + A96B4A26C4804D78_A51E9F7D5C0D3F03_OFFSET))(this, E9C421F46E67A715, AD4685B9D31C01D3);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>* E90F5DF25AA4CEE7(::UnityEngine::Vector3Int E9C421F46E67A715, ::System::Int32 AD4685B9D31C01D3)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*(*)(::PVOID, ::UnityEngine::Vector3Int, ::System::Int32))((::PBYTE)hIl2Cpp + A96B4A26C4804D78_E90F5DF25AA4CEE7_OFFSET))(this, E9C421F46E67A715, AD4685B9D31C01D3);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Vector3Int>* FCA18C872A690EF2(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single A6192ED9E9F362A3)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Vector3Int>*(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + A96B4A26C4804D78_FCA18C872A690EF2_OFFSET))(this, FDA3051A4860F5DD, A6192ED9E9F362A3);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>* BA1B3A6A1B1B0486(::UnityEngine::Vector3Int E9C421F46E67A715, ::System::Single A6192ED9E9F362A3)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*(*)(::PVOID, ::UnityEngine::Vector3Int, ::System::Single))((::PBYTE)hIl2Cpp + A96B4A26C4804D78_BA1B3A6A1B1B0486_OFFSET))(this, E9C421F46E67A715, A6192ED9E9F362A3);
	}

	::System::Void BC498E1C6FEE3542(::miHoYo::HYG::LayerStreaming::LayerStreamingTileData* F541082FC40D39FC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*))((::PBYTE)hIl2Cpp + A96B4A26C4804D78_BC498E1C6FEE3542_OFFSET))(this, F541082FC40D39FC);
	}

	::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>* BA1B3A6A1B1B0486_1(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single A6192ED9E9F362A3)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::HYG::LayerStreaming::LayerStreamingTileData*>*(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + A96B4A26C4804D78_BA1B3A6A1B1B0486_1_OFFSET))(this, FDA3051A4860F5DD, A6192ED9E9F362A3);
	}

	::UnityEngine::Vector3Int F7C7B01AB0F1AACE(::UnityEngine::Vector3 A1B6624EDD6BB55A)
	{
		return ((::UnityEngine::Vector3Int(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A96B4A26C4804D78_F7C7B01AB0F1AACE_OFFSET))(this, A1B6624EDD6BB55A);
	}
};
