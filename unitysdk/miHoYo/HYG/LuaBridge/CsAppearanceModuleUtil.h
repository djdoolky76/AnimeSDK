#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class OutfitPresetData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_LUABRIDGE_CSAPPEARANCEMODULEUTIL_APPLYOUTFITPRESET_OFFSET UNITYSDK_OFFSET(0x8940180)
#define MIHOYO_HYG_LUABRIDGE_CSAPPEARANCEMODULEUTIL_DELETEOUTFITPRESET_OFFSET UNITYSDK_OFFSET(0x8940010)
#define MIHOYO_HYG_LUABRIDGE_CSAPPEARANCEMODULEUTIL_GETALLOUTFITPRESETDATA_OFFSET UNITYSDK_OFFSET(0x8940460)
#define MIHOYO_HYG_LUABRIDGE_CSAPPEARANCEMODULEUTIL_GETATTRIBIDSBYTYPE_OFFSET UNITYSDK_OFFSET(0x893FEA0)
#define MIHOYO_HYG_LUABRIDGE_CSAPPEARANCEMODULEUTIL_GETPLAYERALLCLOTHMAKEGUIDANDNUM_OFFSET UNITYSDK_OFFSET(0x8940760)
#define MIHOYO_HYG_LUABRIDGE_CSAPPEARANCEMODULEUTIL_ISCOLORUNLOCKED_OFFSET UNITYSDK_OFFSET(0x89405C0)
#define MIHOYO_HYG_LUABRIDGE_CSAPPEARANCEMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0x89408C0)
#define MIHOYO_HYG_LUABRIDGE_CSAPPEARANCEMODULEUTIL_ISSTYLEUNLOCKED_OFFSET UNITYSDK_OFFSET(0x8940A10)
#define MIHOYO_HYG_LUABRIDGE_CSAPPEARANCEMODULEUTIL_RENAMEOUTFITPRESET_OFFSET UNITYSDK_OFFSET(0x8940B80)
#define MIHOYO_HYG_LUABRIDGE_CSAPPEARANCEMODULEUTIL_SAVECURRENTOUTFITPRESET_OFFSET UNITYSDK_OFFSET(0x89402F0)
#define MIHOYO_HYG_LUABRIDGE_CSAPPEARANCEMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0x8940750)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsAppearanceModuleUtil_TypeDefinitionIndex = 19805;

	class CsAppearanceModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSAPPEARANCEMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Collections::Generic::HashSet_1<::System::UInt32>* GetAttribIdsByType(::System::Int32 FAAB887E820EF8D7)
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSAPPEARANCEMODULEUTIL_GETATTRIBIDSBYTYPE_OFFSET))(FAAB887E820EF8D7);
		}

		static ::System::Void DeleteOutfitPreset(::System::UInt32 B49DC627E559F3E4)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSAPPEARANCEMODULEUTIL_DELETEOUTFITPRESET_OFFSET))(B49DC627E559F3E4);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>* ApplyOutfitPreset(::System::UInt32 B49DC627E559F3E4)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSAPPEARANCEMODULEUTIL_APPLYOUTFITPRESET_OFFSET))(B49DC627E559F3E4);
		}

		static ::System::Void SaveCurrentOutfitPreset(::System::UInt32 B49DC627E559F3E4)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSAPPEARANCEMODULEUTIL_SAVECURRENTOUTFITPRESET_OFFSET))(B49DC627E559F3E4);
		}

		static ::System::Collections::Generic::List_1<::Proto::OutfitPresetData*>* GetAllOutfitPresetData()
		{
			return ((::System::Collections::Generic::List_1<::Proto::OutfitPresetData*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSAPPEARANCEMODULEUTIL_GETALLOUTFITPRESETDATA_OFFSET))();
		}

		static ::System::Boolean IsColorUnlocked(::System::UInt32 F1F319980FADE31B, ::System::UInt32 FB4A3C55DE66C4A2, ::System::UInt32 EAED615C2F9B180C)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSAPPEARANCEMODULEUTIL_ISCOLORUNLOCKED_OFFSET))(F1F319980FADE31B, FB4A3C55DE66C4A2, EAED615C2F9B180C);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>* GetPlayerAllClothMakeGuidAndNum()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSAPPEARANCEMODULEUTIL_GETPLAYERALLCLOTHMAKEGUIDANDNUM_OFFSET))();
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSAPPEARANCEMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::System::Boolean IsStyleUnlocked(::System::UInt32 F1F319980FADE31B)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSAPPEARANCEMODULEUTIL_ISSTYLEUNLOCKED_OFFSET))(F1F319980FADE31B);
		}

		static ::System::Void RenameOutfitPreset(::System::UInt32 B49DC627E559F3E4, ::System::String* E2942BE894ED5B6A)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSAPPEARANCEMODULEUTIL_RENAMEOUTFITPRESET_OFFSET))(B49DC627E559F3E4, E2942BE894ED5B6A);
		}
	};
}
