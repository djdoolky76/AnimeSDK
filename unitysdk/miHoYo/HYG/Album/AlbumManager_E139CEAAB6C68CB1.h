#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Func_1; }
namespace miHoYo::HYG::Album { class AlbumManager; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E139CEAAB6C68CB1_FFAAD2210ECE5861_OFFSET UNITYSDK_OFFSET(0xC079CE0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_E139CEAAB6C68CB1__CTOR_OFFSET UNITYSDK_OFFSET(0xC0735D0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_E139CEAAB6C68CB1_TypeDefinitionIndex = 11392;

	class AlbumManager_E139CEAAB6C68CB1 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Album::AlbumManager* BC616BB28EA26010; // 0x10
		::System::Action_3<::System::Int32, ::System::Boolean, ::System::String*>* FE0810B1074BD53E; // 0x18
		::System::Func_1<::System::Boolean>* FAFC3BDBE8F7FC79; // 0x20
		::System::Action_2<::System::Int32, ::System::Int32>* F45EAC528E3AF57F; // 0x28
		::System::Int32 AD338D9B0DC11361; // 0x30
		::System::Int32 BE38435C8B83D019; // 0x34
		::System::Int32 E5CFD9123B8D1489; // 0x38
		::System::UInt32 F020CA38EE957543; // 0x3C
		::System::Int32 A977240479FAECCE; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E139CEAAB6C68CB1__CTOR_OFFSET))(this);
		}

		::System::Boolean FFAAD2210ECE5861()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_E139CEAAB6C68CB1_FFAAD2210ECE5861_OFFSET))(this);
		}
	};
}
