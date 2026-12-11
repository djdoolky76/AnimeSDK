#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcEquipSlotData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_LUABRIDGE_CSNPCDRESSUPMODULEUTIL_GETNPCCANCHANGEOUTFIT_OFFSET UNITYSDK_OFFSET(0xC54D280)
#define MIHOYO_HYG_LUABRIDGE_CSNPCDRESSUPMODULEUTIL_ISFROMUSERBYNPCIDANDITEMGUID_OFFSET UNITYSDK_OFFSET(0xC54D650)
#define MIHOYO_HYG_LUABRIDGE_CSNPCDRESSUPMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xC54D3C0)
#define MIHOYO_HYG_LUABRIDGE_CSNPCDRESSUPMODULEUTIL_TRYGETNPCDRESSUPDATA_OFFSET UNITYSDK_OFFSET(0xC54D7A0)
#define MIHOYO_HYG_LUABRIDGE_CSNPCDRESSUPMODULEUTIL_TRYGETSELFNPCDRESSUPDATA_OFFSET UNITYSDK_OFFSET(0xC54D500)
#define MIHOYO_HYG_LUABRIDGE_CSNPCDRESSUPMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xC54D4F0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsNPCDressUpModuleUtil_TypeDefinitionIndex = 1462;

	class CsNPCDressUpModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCDRESSUPMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Boolean GetNpcCanChangeOutfit(::System::UInt32 F342E1E0860FA90A)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCDRESSUPMODULEUTIL_GETNPCCANCHANGEOUTFIT_OFFSET))(F342E1E0860FA90A);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCDRESSUPMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::System::Boolean TryGetSelfNpcDressUpData(::System::UInt32 F342E1E0860FA90A, ::System::Collections::Generic::List_1<::Proto::NpcEquipSlotData*>*& EFC51AAED0415BF1)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::List_1<::Proto::NpcEquipSlotData*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCDRESSUPMODULEUTIL_TRYGETSELFNPCDRESSUPDATA_OFFSET))(F342E1E0860FA90A, EFC51AAED0415BF1);
		}

		static ::System::Boolean IsFromUserByNpcIdAndItemGuid(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt64 AA5BA9158C0E6F11)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCDRESSUPMODULEUTIL_ISFROMUSERBYNPCIDANDITEMGUID_OFFSET))(B5E838D11F7E6DA5, AA5BA9158C0E6F11);
		}

		static ::System::Boolean TryGetNpcDressUpData(::System::UInt32 F342E1E0860FA90A, ::System::Collections::Generic::List_1<::Proto::NpcEquipSlotData*>*& EFC51AAED0415BF1)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::List_1<::Proto::NpcEquipSlotData*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSNPCDRESSUPMODULEUTIL_TRYGETNPCDRESSUPDATA_OFFSET))(F342E1E0860FA90A, EFC51AAED0415BF1);
		}
	};
}
