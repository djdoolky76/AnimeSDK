#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_ASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x8186380)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_ASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8185AC0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_CEILINGMATERIALASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x8185550)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_CEILINGMATERIALASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8185DB0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_CEILINGMATERIALPROPERTYASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x8185680)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_CEILINGMATERIALPROPERTYASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81853C0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x81862B0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8185480)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8185C60)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0x8186580)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_GET_CEILINGMATERIALASSETPATH_OFFSET UNITYSDK_OFFSET(0x81857B0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_GET_CEILINGMATERIALPROPERTYASSETPATH_OFFSET UNITYSDK_OFFSET(0x81859E0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x8185A20)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x81862A0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x81853B0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8185960)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x8185C50)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8185B80)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81857F0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81864B0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8186130)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8185160)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG___INIT_OFFSET UNITYSDK_OFFSET(0x81852F0)
#define MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8185E70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BWallPaperMaterialCfg_TypeDefinitionIndex = 27987;

	struct alignas(4) BWallPaperMaterialCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BWallPaperMaterialCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BWallPaperMaterialCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean ceilingmaterialpropertyassetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_CEILINGMATERIALPROPERTYASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean ceilingmaterialassetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_CEILINGMATERIALASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean ceilingmaterialpropertyassetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_CEILINGMATERIALPROPERTYASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_ceilingmaterialassetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_GET_CEILINGMATERIALASSETPATH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BWallPaperMaterialCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWallPaperMaterialCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWallPaperMaterialCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWallPaperMaterialCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_ceilingmaterialpropertyassetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_GET_CEILINGMATERIALPROPERTYASSETPATH_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean assetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_ASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BWallPaperMaterialCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWallPaperMaterialCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWallPaperMaterialCfg, ::miHoYo::HYG::ExcelData::BWallPaperMaterialCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean ceilingmaterialassetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_CEILINGMATERIALASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BWallPaperMaterialCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BWallPaperMaterialCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BWallPaperMaterialCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWallPaperMaterialCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWallPaperMaterialCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWallPaperMaterialCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean assetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_ASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BWallPaperMaterialCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWallPaperMaterialCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWallPaperMaterialCfg, ::miHoYo::HYG::ExcelData::BWallPaperMaterialCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_assetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWALLPAPERMATERIALCFG_GET_ASSETPATH_OFFSET))(this);
		}
	};
}
