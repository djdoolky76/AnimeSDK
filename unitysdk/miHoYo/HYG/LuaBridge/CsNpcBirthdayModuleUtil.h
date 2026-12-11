#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_LUABRIDGE_CSNPCBIRTHDAYMODULEUTIL_HASSUBMITTEDDECORATION_OFFSET UNITYSDK_OFFSET(0xD2CAEC0)
#define MIHOYO_HYG_LUABRIDGE_CSNPCBIRTHDAYMODULEUTIL_ISNPCBIRTHDAYPARTYOPEN_OFFSET UNITYSDK_OFFSET(0xD2CAC00)
#define MIHOYO_HYG_LUABRIDGE_CSNPCBIRTHDAYMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xD2CAD70)
#define MIHOYO_HYG_LUABRIDGE_CSNPCBIRTHDAYMODULEUTIL_PACKGIFTBOX_OFFSET UNITYSDK_OFFSET(0xD2CAA70)
#define MIHOYO_HYG_LUABRIDGE_CSNPCBIRTHDAYMODULEUTIL_SUBMITDECORATION_OFFSET UNITYSDK_OFFSET(0xD2CA8E0)
#define MIHOYO_HYG_LUABRIDGE_CSNPCBIRTHDAYMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xD2CA8D0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsNpcBirthdayModuleUtil_TypeDefinitionIndex = 17927;

	class CsNpcBirthdayModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCBIRTHDAYMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void SubmitDecoration(::System::UInt32 F342E1E0860FA90A, ::System::Collections::Generic::List_1<::System::UInt64>* B88CBF1774DFCF49, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt64>*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCBIRTHDAYMODULEUTIL_SUBMITDECORATION_OFFSET))(F342E1E0860FA90A, B88CBF1774DFCF49, B3D271288425E9AB);
		}

		static ::System::Void PackGiftBox(::System::UInt64 A256F63E09F468A2, ::System::UInt64 FE3A6E480CFA5039, ::System::Action_2<::System::Object*, ::System::Object*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::UInt64, ::System::Action_2<::System::Object*, ::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCBIRTHDAYMODULEUTIL_PACKGIFTBOX_OFFSET))(A256F63E09F468A2, FE3A6E480CFA5039, B3D271288425E9AB);
		}

		static ::System::Boolean IsNpcBirthdayPartyOpen(::System::UInt32 F342E1E0860FA90A)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCBIRTHDAYMODULEUTIL_ISNPCBIRTHDAYPARTYOPEN_OFFSET))(F342E1E0860FA90A);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCBIRTHDAYMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::System::Boolean HasSubmittedDecoration(::System::UInt32 F342E1E0860FA90A)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCBIRTHDAYMODULEUTIL_HASSUBMITTEDDECORATION_OFFSET))(F342E1E0860FA90A);
		}
	};
}
