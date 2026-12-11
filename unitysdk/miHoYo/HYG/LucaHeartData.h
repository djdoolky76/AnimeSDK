#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class LucaHeartTotalInfo; }
namespace Proto { class LucaHeartUnlockNotify; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class LucaHeartEffectExecute; }
namespace miHoYo::HYG { class SingleLucaHeartData; }

#define MIHOYO_HYG_LUCAHEARTDATA_CLIENTEQUIPLUCAHEART_OFFSET UNITYSDK_OFFSET(0x98B6CC0)
#define MIHOYO_HYG_LUCAHEARTDATA_CLIENTUNEQUIPLUCAHEART_OFFSET UNITYSDK_OFFSET(0x98B7520)
#define MIHOYO_HYG_LUCAHEARTDATA_FINDLUCAHEARTDATABYID_OFFSET UNITYSDK_OFFSET(0x98B6D90)
#define MIHOYO_HYG_LUCAHEARTDATA_GETALLLUCADATA_OFFSET UNITYSDK_OFFSET(0x98B6A10)
#define MIHOYO_HYG_LUCAHEARTDATA_GETEQUIPEDLUCABYEFFECTID_OFFSET UNITYSDK_OFFSET(0x98B6580)
#define MIHOYO_HYG_LUCAHEARTDATA_GETEQUIPPEDLUCAIDS_OFFSET UNITYSDK_OFFSET(0x98B6AB0)
#define MIHOYO_HYG_LUCAHEARTDATA_GETLUCADATABYCLASSIFICATION_OFFSET UNITYSDK_OFFSET(0x98B7070)
#define MIHOYO_HYG_LUCAHEARTDATA_GETLUCADATABYFIRSTCLASSIFICATION_OFFSET UNITYSDK_OFFSET(0x98B7AE0)
#define MIHOYO_HYG_LUCAHEARTDATA_GETLUCADATABYID_OFFSET UNITYSDK_OFFSET(0x98B7EF0)
#define MIHOYO_HYG_LUCAHEARTDATA_GETPERFORMANCEGROUPID_OFFSET UNITYSDK_OFFSET(0x98B7970)
#define MIHOYO_HYG_LUCAHEARTDATA_GETREPLACEPREFABPATH_OFFSET UNITYSDK_OFFSET(0x98B8D60)
#define MIHOYO_HYG_LUCAHEARTDATA_HASRECENTNPCLUCAEQUIPPED_OFFSET UNITYSDK_OFFSET(0x98B8050)
#define MIHOYO_HYG_LUCAHEARTDATA_REFRESHDATA_1_OFFSET UNITYSDK_OFFSET(0x98B77B0)
#define MIHOYO_HYG_LUCAHEARTDATA_REFRESHDATA_OFFSET UNITYSDK_OFFSET(0x98B75F0)
#define MIHOYO_HYG_LUCAHEARTDATA_RESETRUNTIMESTATE_OFFSET UNITYSDK_OFFSET(0x98B6EF0)
#define MIHOYO_HYG_LUCAHEARTDATA_SETUNLOCKPERFORMANCELUCAHEARTID_OFFSET UNITYSDK_OFFSET(0x98B8370)
#define MIHOYO_HYG_LUCAHEARTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x98B8410)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int LucaHeartData_TypeDefinitionIndex = 22029;

	class LucaHeartData : public ::System::Object
	{
	public:
		::miHoYo::HYG::LucaHeartEffectExecute* EffectExecute; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::SingleLucaHeartData*>* _datas; // 0x18
		::System::Collections::Generic::List_1<::System::UInt32>* ActivatedLucaHeartList; // 0x20
		::System::UInt32 _unlockPerformanceLucaHeartId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTDATA__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetEquipedLucaByEffectId(::System::UInt32 EAF2C486A3A02537)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTDATA_GETEQUIPEDLUCABYEFFECTID_OFFSET))(this, EAF2C486A3A02537);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetEquippedLucaIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTDATA_GETEQUIPPEDLUCAIDS_OFFSET))(this);
		}

		::System::Void ClientEquipLucaHeart(::System::UInt32 FA440492196EA2F1, ::System::UInt32 ECA37EE6E340211F)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTDATA_CLIENTEQUIPLUCAHEART_OFFSET))(this, FA440492196EA2F1, ECA37EE6E340211F);
		}

		::System::Void ResetRuntimeState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTDATA_RESETRUNTIMESTATE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::SingleLucaHeartData*>* GetLucaDataByClassification(::System::Int32 E5A4AA8486094345, ::System::Int32 ABCBE2D8A8481468, ::System::Boolean BBE2839A8DBEAB92, ::System::Boolean ECBCC9D9A0BC7AEC)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::SingleLucaHeartData*>*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTDATA_GETLUCADATABYCLASSIFICATION_OFFSET))(this, E5A4AA8486094345, ABCBE2D8A8481468, BBE2839A8DBEAB92, ECBCC9D9A0BC7AEC);
		}

		::miHoYo::HYG::SingleLucaHeartData* FindLucaHeartDataById(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::SingleLucaHeartData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTDATA_FINDLUCAHEARTDATABYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void ClientUnEquipLucaHeart(::System::UInt32 FA440492196EA2F1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTDATA_CLIENTUNEQUIPLUCAHEART_OFFSET))(this, FA440492196EA2F1);
		}

		::System::Void RefreshData(::Proto::LucaHeartUnlockNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUnlockNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTDATA_REFRESHDATA_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void RefreshData_1(::Proto::LucaHeartTotalInfo* E352E76F32218658)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartTotalInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTDATA_REFRESHDATA_1_OFFSET))(this, E352E76F32218658);
		}

		::System::UInt32 GetPerformanceGroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTDATA_GETPERFORMANCEGROUPID_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::SingleLucaHeartData*>* GetLucaDataByFirstClassification(::System::Int32 E5A4AA8486094345, ::System::Boolean BBE2839A8DBEAB92, ::System::Boolean ECBCC9D9A0BC7AEC)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::SingleLucaHeartData*>*(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTDATA_GETLUCADATABYFIRSTCLASSIFICATION_OFFSET))(this, E5A4AA8486094345, BBE2839A8DBEAB92, ECBCC9D9A0BC7AEC);
		}

		::miHoYo::HYG::SingleLucaHeartData* GetLucaDataById(::System::Int32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::SingleLucaHeartData*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTDATA_GETLUCADATABYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::SingleLucaHeartData*>* GetAllLucaData()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::SingleLucaHeartData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTDATA_GETALLLUCADATA_OFFSET))(this);
		}

		::System::Boolean HasRecentNpcLucaEquipped(::System::Int32 F4F77F863A39DE09, ::System::UInt32 B788E12567C9D8B4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTDATA_HASRECENTNPCLUCAEQUIPPED_OFFSET))(this, F4F77F863A39DE09, B788E12567C9D8B4);
		}

		::System::Void SetUnlockPerformanceLucaHeartID(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTDATA_SETUNLOCKPERFORMANCELUCAHEARTID_OFFSET))(this, F91819856C862CCF);
		}

		::System::String* GetReplacePrefabPath(::System::String* E1CBBBB18B8E5A4C)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUCAHEARTDATA_GETREPLACEPREFABPATH_OFFSET))(this, E1CBBBB18B8E5A4C);
		}
	};
}
