#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/CodexDataType.h"
#include "unitysdk/miHoYo/HYG/CodexItemDataBase.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCreatureScaleCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDonationCfg.h"

class CodexCreatureInfoCfg;
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Proto { class CodexData; }
namespace Proto { class CreatureObtainCountByStarEntry; }
namespace System { class String; }

#define MIHOYO_HYG_CODEXCREATUREDATA_GETAREANAMES_OFFSET UNITYSDK_OFFSET(0xB7D0800)
#define MIHOYO_HYG_CODEXCREATUREDATA_GETCREATUREINFOCFGS_OFFSET UNITYSDK_OFFSET(0xB7D0220)
#define MIHOYO_HYG_CODEXCREATUREDATA_GETCREATUREINFOCFG_OFFSET UNITYSDK_OFFSET(0xB7D1230)
#define MIHOYO_HYG_CODEXCREATUREDATA_GETDONATENAME_OFFSET UNITYSDK_OFFSET(0xB7D1930)
#define MIHOYO_HYG_CODEXCREATUREDATA_GETFIRST_OFFSET UNITYSDK_OFFSET(0xB7D0710)
#define MIHOYO_HYG_CODEXCREATUREDATA_GETOBTAINCOUNTBYSTAR_OFFSET UNITYSDK_OFFSET(0xB7D1E90)
#define MIHOYO_HYG_CODEXCREATUREDATA_GET_AREAS_OFFSET UNITYSDK_OFFSET(0xB7D1BB0)
#define MIHOYO_HYG_CODEXCREATUREDATA_GET_CANPREVIEWCOLORVARIANT_OFFSET UNITYSDK_OFFSET(0xB7D0FA0)
#define MIHOYO_HYG_CODEXCREATUREDATA_GET_CREATURESCALECFG_OFFSET UNITYSDK_OFFSET(0xB7D0D20)
#define MIHOYO_HYG_CODEXCREATUREDATA_GET_DONATIONCFG_OFFSET UNITYSDK_OFFSET(0xB7D0B40)
#define MIHOYO_HYG_CODEXCREATUREDATA_GET_DONATIONTYPE_OFFSET UNITYSDK_OFFSET(0xB7D1920)
#define MIHOYO_HYG_CODEXCREATUREDATA_GET_FIRSTMAXSIZESCALETIME_OFFSET UNITYSDK_OFFSET(0xB7D18A0)
#define MIHOYO_HYG_CODEXCREATUREDATA_GET_HASCOLLECTEDCOLORVARIANT_OFFSET UNITYSDK_OFFSET(0xB7D18E0)
#define MIHOYO_HYG_CODEXCREATUREDATA_GET_HASCOLORVARIANT_OFFSET UNITYSDK_OFFSET(0xB7D0BB0)
#define MIHOYO_HYG_CODEXCREATUREDATA_GET_ISMAXSIZESCALE_OFFSET UNITYSDK_OFFSET(0xB7D0DA0)
#define MIHOYO_HYG_CODEXCREATUREDATA_GET_OBTAINCOUNTBYSTARLIST_OFFSET UNITYSDK_OFFSET(0xB7D07C0)
#define MIHOYO_HYG_CODEXCREATUREDATA_GET_PREVIEWCOLORVARIANTID_OFFSET UNITYSDK_OFFSET(0xB7D0F80)
#define MIHOYO_HYG_CODEXCREATUREDATA_GET_REGIONINFOS_OFFSET UNITYSDK_OFFSET(0xB7D1150)
#define MIHOYO_HYG_CODEXCREATUREDATA_GET_REGIONINFO_OFFSET UNITYSDK_OFFSET(0xB7D13D0)
#define MIHOYO_HYG_CODEXCREATUREDATA_GET_SEASONINFOS_OFFSET UNITYSDK_OFFSET(0xB7D1570)
#define MIHOYO_HYG_CODEXCREATUREDATA_GET_SEASONINFO_OFFSET UNITYSDK_OFFSET(0xB7D1650)
#define MIHOYO_HYG_CODEXCREATUREDATA_GET_SUBTYPE_OFFSET UNITYSDK_OFFSET(0xB7D0D90)
#define MIHOYO_HYG_CODEXCREATUREDATA_GET_TIMEINFOS_OFFSET UNITYSDK_OFFSET(0xB7CFE50)
#define MIHOYO_HYG_CODEXCREATUREDATA_GET_TIMEINFO_OFFSET UNITYSDK_OFFSET(0xB7D0DE0)
#define MIHOYO_HYG_CODEXCREATUREDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xB7D1E80)
#define MIHOYO_HYG_CODEXCREATUREDATA_GET_WEATHERINFOS_OFFSET UNITYSDK_OFFSET(0xB7D0630)
#define MIHOYO_HYG_CODEXCREATUREDATA_GET_WEATHERINFO_OFFSET UNITYSDK_OFFSET(0xB7D0490)
#define MIHOYO_HYG_CODEXCREATUREDATA_SPLITCFGKEYS_OFFSET UNITYSDK_OFFSET(0xB7CFF30)
#define MIHOYO_HYG_CODEXCREATUREDATA_UPDATECODEXDATA_OFFSET UNITYSDK_OFFSET(0xB7D1BD0)
#define MIHOYO_HYG_CODEXCREATUREDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0xB7D17F0)
#define MIHOYO_HYG_CODEXCREATUREDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB7A3830)
#define MIHOYO_HYG_CODEXCREATUREDATA___IFIXBASEPROXY_UPDATECODEXDATA_OFFSET UNITYSDK_OFFSET(0xB7D1890)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CodexCreatureData_TypeDefinitionIndex = 8904;

	class CodexCreatureData : public ::miHoYo::HYG::CodexItemDataBase
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_EmptyStrings()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CodexCreatureData_TypeDefinitionIndex)->GetStaticField(0xC9D8, 2);
		}
		static ::Il2CppArray<::System::Char>** StaticGet_CfgKeySeparators()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(CodexCreatureData_TypeDefinitionIndex)->GetStaticField(0xC9E0, 2);
		}
		static ::Il2CppArray<::CodexCreatureInfoCfg*>** StaticGet_EmptyInfoCfgs()
		{
			return (::Il2CppArray<::CodexCreatureInfoCfg*>**)Il2CppClass::FromTypeDefinitionIndex(CodexCreatureData_TypeDefinitionIndex)->GetStaticField(0xC9E8, 2);
		}
		::Il2CppArray<::CodexCreatureInfoCfg*>* _seasonInfos; // 0x50
		::Il2CppArray<::CodexCreatureInfoCfg*>* _weatherInfos; // 0x58
		::Il2CppArray<::CodexCreatureInfoCfg*>* _timeInfos; // 0x60
		::Il2CppArray<::System::String*>* _areas; // 0x68
		::Il2CppArray<::CodexCreatureInfoCfg*>* _regionInfos; // 0x70
		::System::UInt32 _subType; // 0x78
		::System::Single MinSize; // 0x7C
		::System::Single MaxSize; // 0x80
		::System::Single Size; // 0x84

		::System::Void _ctor(::Proto::CodexData* F8CB083141D22190)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA__CTOR_OFFSET))(this, F8CB083141D22190);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA__CCTOR_OFFSET))();
		}

		::Il2CppArray<::CodexCreatureInfoCfg*>* get_TimeInfos()
		{
			return ((::Il2CppArray<::CodexCreatureInfoCfg*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GET_TIMEINFOS_OFFSET))(this);
		}

		::CodexCreatureInfoCfg* get_WeatherInfo()
		{
			return ((::CodexCreatureInfoCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GET_WEATHERINFO_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CreatureObtainCountByStarEntry*>* get_ObtainCountByStarList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CreatureObtainCountByStarEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GET_OBTAINCOUNTBYSTARLIST_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* GetAreaNames()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GETAREANAMES_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDonationCfg get_DonationCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BDonationCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GET_DONATIONCFG_OFFSET))(this);
		}

		::System::Boolean get_HasColorVariant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GET_HASCOLORVARIANT_OFFSET))(this);
		}

		::System::UInt32 get_SubType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GET_SUBTYPE_OFFSET))(this);
		}

		::System::Boolean get_IsMaxSizeScale()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GET_ISMAXSIZESCALE_OFFSET))(this);
		}

		static ::CodexCreatureInfoCfg* GetFirst(::Il2CppArray<::CodexCreatureInfoCfg*>* B0B942BF71FB2951)
		{
			return ((::CodexCreatureInfoCfg*(*)(::Il2CppArray<::CodexCreatureInfoCfg*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GETFIRST_OFFSET))(B0B942BF71FB2951);
		}

		::CodexCreatureInfoCfg* get_TimeInfo()
		{
			return ((::CodexCreatureInfoCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GET_TIMEINFO_OFFSET))(this);
		}

		::System::UInt32 get_PreviewColorVariantId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GET_PREVIEWCOLORVARIANTID_OFFSET))(this);
		}

		::Il2CppArray<::CodexCreatureInfoCfg*>* get_RegionInfos()
		{
			return ((::Il2CppArray<::CodexCreatureInfoCfg*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GET_REGIONINFOS_OFFSET))(this);
		}

		static ::Il2CppArray<::CodexCreatureInfoCfg*>* GetCreatureInfoCfgs(::Il2CppArray<::System::String*>* B5B009C02E580B9F)
		{
			return ((::Il2CppArray<::CodexCreatureInfoCfg*>*(*)(::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GETCREATUREINFOCFGS_OFFSET))(B5B009C02E580B9F);
		}

		::CodexCreatureInfoCfg* get_RegionInfo()
		{
			return ((::CodexCreatureInfoCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GET_REGIONINFO_OFFSET))(this);
		}

		::Il2CppArray<::CodexCreatureInfoCfg*>* get_SeasonInfos()
		{
			return ((::Il2CppArray<::CodexCreatureInfoCfg*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GET_SEASONINFOS_OFFSET))(this);
		}

		static ::Il2CppArray<::System::String*>* SplitCfgKeys(::System::String* E65F6A9A75329EE3)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_SPLITCFGKEYS_OFFSET))(E65F6A9A75329EE3);
		}

		::CodexCreatureInfoCfg* get_SeasonInfo()
		{
			return ((::CodexCreatureInfoCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GET_SEASONINFO_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCreatureScaleCfg get_CreatureScaleCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BCreatureScaleCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GET_CREATURESCALECFG_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_UpdateCodexData(::Proto::CodexData* BB578268137759BE)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA___IFIXBASEPROXY_UPDATECODEXDATA_OFFSET))(this, BB578268137759BE);
		}

		::Il2CppArray<::CodexCreatureInfoCfg*>* get_WeatherInfos()
		{
			return ((::Il2CppArray<::CodexCreatureInfoCfg*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GET_WEATHERINFOS_OFFSET))(this);
		}

		::System::Int64 get_FirstMaxSizeScaleTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GET_FIRSTMAXSIZESCALETIME_OFFSET))(this);
		}

		::System::Boolean get_CanPreviewColorVariant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GET_CANPREVIEWCOLORVARIANT_OFFSET))(this);
		}

		::System::String* get_DonationType()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GET_DONATIONTYPE_OFFSET))(this);
		}

		::Il2CppArray<::System::String*>* get_Areas()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GET_AREAS_OFFSET))(this);
		}

		::System::Boolean get_HasCollectedColorVariant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GET_HASCOLLECTEDCOLORVARIANT_OFFSET))(this);
		}

		static ::CodexCreatureInfoCfg* GetCreatureInfoCfg(::System::String* A4976DFCF4542F84)
		{
			return ((::CodexCreatureInfoCfg*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GETCREATUREINFOCFG_OFFSET))(A4976DFCF4542F84);
		}

		::System::Boolean UpdateCodexData(::Proto::CodexData* AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_UPDATECODEXDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::miHoYo::HYG::CodexDataType get_Type()
		{
			return ((::miHoYo::HYG::CodexDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GET_TYPE_OFFSET))(this);
		}

		::System::UInt32 GetObtainCountByStar(::System::UInt32 EF8D732A5B0B3936)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GETOBTAINCOUNTBYSTAR_OFFSET))(this, EF8D732A5B0B3936);
		}

		::System::String* GetDonateName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXCREATUREDATA_GETDONATENAME_OFFSET))(this);
		}
	};
}
