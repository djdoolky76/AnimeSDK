#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRecipeCfg.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class LikeRecipeRsp; }
namespace Proto { class Recipe; }
namespace Proto { class RecipeAddRsp; }
namespace Proto { class RecipeAllRsp; }
namespace Proto { class RemoveRecipeNotify; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_RECIPEDATA_ADDMATANDITEM_OFFSET UNITYSDK_OFFSET(0xAE04020)
#define MIHOYO_HYG_RECIPEDATA_ADDRECIPE_OFFSET UNITYSDK_OFFSET(0xAE04440)
#define MIHOYO_HYG_RECIPEDATA_CHANGELIKERECIPEREQ_OFFSET UNITYSDK_OFFSET(0xAE04980)
#define MIHOYO_HYG_RECIPEDATA_DESTROY_OFFSET UNITYSDK_OFFSET(0xAE02A60)
#define MIHOYO_HYG_RECIPEDATA_GETALLRECIPEDATA_OFFSET UNITYSDK_OFFSET(0xAE058B0)
#define MIHOYO_HYG_RECIPEDATA_GETCURLEARNRECIPEID_OFFSET UNITYSDK_OFFSET(0xAE02D30)
#define MIHOYO_HYG_RECIPEDATA_GETRECIPECFGBYITEMID_OFFSET UNITYSDK_OFFSET(0xAE05740)
#define MIHOYO_HYG_RECIPEDATA_GETRECIPEDATABYCFGID_OFFSET UNITYSDK_OFFSET(0xAE02BE0)
#define MIHOYO_HYG_RECIPEDATA_GETRECIPEGROUPREDSTATE_OFFSET UNITYSDK_OFFSET(0xAE05950)
#define MIHOYO_HYG_RECIPEDATA_GETRECIPEISLIKEBYCFGID_OFFSET UNITYSDK_OFFSET(0xAE02B20)
#define MIHOYO_HYG_RECIPEDATA_GETRECIPEISNEW_OFFSET UNITYSDK_OFFSET(0xAE03F50)
#define MIHOYO_HYG_RECIPEDATA_GET_GROUPREDSHOWHASHSET_OFFSET UNITYSDK_OFFSET(0xAE03AF0)
#define MIHOYO_HYG_RECIPEDATA_GET_NEWTIPSHASHSET_OFFSET UNITYSDK_OFFSET(0xAE03090)
#define MIHOYO_HYG_RECIPEDATA_GET_RECIPELIST_OFFSET UNITYSDK_OFFSET(0xAE04D00)
#define MIHOYO_HYG_RECIPEDATA_HASRECIPE_OFFSET UNITYSDK_OFFSET(0xAE04ED0)
#define MIHOYO_HYG_RECIPEDATA_INITITEMIDDIC_OFFSET UNITYSDK_OFFSET(0xAE04FB0)
#define MIHOYO_HYG_RECIPEDATA_INITMATANDITEMDIC_OFFSET UNITYSDK_OFFSET(0xAE03360)
#define MIHOYO_HYG_RECIPEDATA_MATANDITEMDICHASITEM_OFFSET UNITYSDK_OFFSET(0xAE04BF0)
#define MIHOYO_HYG_RECIPEDATA_ONLIKERECIPERSP_OFFSET UNITYSDK_OFFSET(0xAE04220)
#define MIHOYO_HYG_RECIPEDATA_ONRECIPEADDRSP_OFFSET UNITYSDK_OFFSET(0xAE055A0)
#define MIHOYO_HYG_RECIPEDATA_ONRECIPEALLRSP_OFFSET UNITYSDK_OFFSET(0xAE04D10)
#define MIHOYO_HYG_RECIPEDATA_ONREMOVERECIPENOTIFY_OFFSET UNITYSDK_OFFSET(0xAE02640)
#define MIHOYO_HYG_RECIPEDATA_RECIPEISLEARN_OFFSET UNITYSDK_OFFSET(0xAE05AD0)
#define MIHOYO_HYG_RECIPEDATA_SETCURLEARNRECIPEID_OFFSET UNITYSDK_OFFSET(0xAE05A20)
#define MIHOYO_HYG_RECIPEDATA_SETRECIPEGROUPREDSTATE_OFFSET UNITYSDK_OFFSET(0xAE03C90)
#define MIHOYO_HYG_RECIPEDATA_SETRECIPENEWSTATE_OFFSET UNITYSDK_OFFSET(0xAE02DD0)
#define MIHOYO_HYG_RECIPEDATA_SET_RECIPELIST_OFFSET UNITYSDK_OFFSET(0xAE05AC0)
#define MIHOYO_HYG_RECIPEDATA_TRYGETITEMIDS_OFFSET UNITYSDK_OFFSET(0xAE04B20)
#define MIHOYO_HYG_RECIPEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAE03230)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RecipeData_TypeDefinitionIndex = 5294;

	class RecipeData : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* _matAndItemDic; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* itemIdDic; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::Int32>*>* recipeTypeDic; // 0x20
		::HYGProtoTool::ProtoDict_2<::System::Int32, ::Proto::Recipe*>* _allRecipeDic; // 0x28
		::System::Collections::Generic::HashSet_1<::System::Int32>* _newTipsHashSet; // 0x30
		::System::Collections::Generic::HashSet_1<::System::Int32>* _groupRedShowHashSet; // 0x38
		::System::Collections::Generic::List_1<::System::Int32>* _recipeList_k__BackingField; // 0x40
		::System::UInt32 _curLearnRecipeId; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA__CTOR_OFFSET))(this);
		}

		::System::Void OnRemoveRecipeNotify(::Proto::RemoveRecipeNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveRecipeNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_ONREMOVERECIPENOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_DESTROY_OFFSET))(this);
		}

		::System::Boolean GetRecipeIsLikeByCfgId(::System::Int32 F6551991E808B202)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_GETRECIPEISLIKEBYCFGID_OFFSET))(this, F6551991E808B202);
		}

		::System::UInt32 GetCurLearnRecipeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_GETCURLEARNRECIPEID_OFFSET))(this);
		}

		::System::Boolean SetRecipeNewState(::System::Int32 F6551991E808B202)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_SETRECIPENEWSTATE_OFFSET))(this, F6551991E808B202);
		}

		::System::Collections::Generic::HashSet_1<::System::Int32>* get_GroupRedShowHashSet()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_GET_GROUPREDSHOWHASHSET_OFFSET))(this);
		}

		::System::Boolean SetRecipeGroupRedState(::System::Int32 F6551991E808B202)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_SETRECIPEGROUPREDSTATE_OFFSET))(this, F6551991E808B202);
		}

		::Proto::Recipe* GetRecipeDataByCfgId(::System::Int32 F6551991E808B202)
		{
			return ((::Proto::Recipe*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_GETRECIPEDATABYCFGID_OFFSET))(this, F6551991E808B202);
		}

		::System::Boolean GetRecipeIsNew(::System::Int32 F6551991E808B202)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_GETRECIPEISNEW_OFFSET))(this, F6551991E808B202);
		}

		::System::Void AddMatAndItem(::System::UInt32 B5D50C1258A7CE81, ::System::UInt32 B02D9A54DB0AAF1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_ADDMATANDITEM_OFFSET))(this, B5D50C1258A7CE81, B02D9A54DB0AAF1A);
		}

		::System::Void OnLikeRecipeRsp(::Proto::LikeRecipeRsp* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LikeRecipeRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_ONLIKERECIPERSP_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Boolean ChangeLikeRecipeReq(::System::UInt32 AA449585BBD9EC6A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_CHANGELIKERECIPEREQ_OFFSET))(this, AA449585BBD9EC6A);
		}

		::System::Boolean TryGetItemIds(::System::UInt32 B5D50C1258A7CE81, ::System::Collections::Generic::HashSet_1<::System::UInt32>*& A63FBCC5DEB7B49A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_TRYGETITEMIDS_OFFSET))(this, B5D50C1258A7CE81, A63FBCC5DEB7B49A);
		}

		::System::Boolean MatAndItemDicHasItem(::System::UInt32 B5D50C1258A7CE81, ::System::UInt32 B02D9A54DB0AAF1A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_MATANDITEMDICHASITEM_OFFSET))(this, B5D50C1258A7CE81, B02D9A54DB0AAF1A);
		}

		::System::Collections::Generic::HashSet_1<::System::Int32>* get_NewTipsHashSet()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_GET_NEWTIPSHASHSET_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Int32>* get_recipeList()
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_GET_RECIPELIST_OFFSET))(this);
		}

		::System::Void InitMatAndItemDic()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_INITMATANDITEMDIC_OFFSET))(this);
		}

		::System::Void OnRecipeAllRsp(::Proto::RecipeAllRsp* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecipeAllRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_ONRECIPEALLRSP_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Boolean HasRecipe(::System::Int32 F6551991E808B202)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_HASRECIPE_OFFSET))(this, F6551991E808B202);
		}

		::System::Void InitItemIdDic()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_INITITEMIDDIC_OFFSET))(this);
		}

		::System::Void OnRecipeAddRsp(::Proto::RecipeAddRsp* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecipeAddRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_ONRECIPEADDRSP_OFFSET))(this, AB86B43DFE29D347);
		}

		::miHoYo::HYG::ExcelData::BRecipeCfg GetRecipeCfgByItemId(::System::UInt32 B02D9A54DB0AAF1A)
		{
			return ((::miHoYo::HYG::ExcelData::BRecipeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_GETRECIPECFGBYITEMID_OFFSET))(this, B02D9A54DB0AAF1A);
		}

		::HYGProtoTool::ProtoDict_2<::System::Int32, ::Proto::Recipe*>* GetAllRecipeData()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::Int32, ::Proto::Recipe*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_GETALLRECIPEDATA_OFFSET))(this);
		}

		::System::Boolean GetRecipeGroupRedState(::System::Int32 F6551991E808B202)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_GETRECIPEGROUPREDSTATE_OFFSET))(this, F6551991E808B202);
		}

		::System::Void SetCurLearnRecipeId(::System::UInt32 AA449585BBD9EC6A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_SETCURLEARNRECIPEID_OFFSET))(this, AA449585BBD9EC6A);
		}

		::System::Void set_recipeList(::System::Collections::Generic::List_1<::System::Int32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_SET_RECIPELIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean RecipeIsLearn(::System::Int32 AA449585BBD9EC6A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_RECIPEISLEARN_OFFSET))(this, AA449585BBD9EC6A);
		}

		::System::Void AddRecipe(::Proto::Recipe* ADFABE01469A133B)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Recipe*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECIPEDATA_ADDRECIPE_OFFSET))(this, ADFABE01469A133B);
		}
	};
}
