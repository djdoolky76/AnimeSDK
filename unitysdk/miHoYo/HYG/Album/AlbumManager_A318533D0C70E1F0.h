#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Album { class MomentPhoto; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_A318533D0C70E1F0__CTOR_OFFSET UNITYSDK_OFFSET(0xC06DCB0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_A318533D0C70E1F0_TypeDefinitionIndex = 11376;

	class AlbumManager_A318533D0C70E1F0 : public ::System::Object
	{
	public:
		::System::Action_3<::miHoYo::HYG::Album::MomentPhoto*, ::System::Boolean, ::System::Int32>* BECD24321C98BDF4; // 0x10
		::System::Action_2<::System::Int32, ::System::Int32>* F45EAC528E3AF57F; // 0x18
		::System::Int32 B5B41016BF72B005; // 0x20
		::System::Int32 E5CFD9123B8D1489; // 0x24
		::System::Int32 A977240479FAECCE; // 0x28
		::System::Int32 AD338D9B0DC11361; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_A318533D0C70E1F0__CTOR_OFFSET))(this);
		}
	};
}
