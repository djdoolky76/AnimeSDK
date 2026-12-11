#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_ASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EE7320)
#define MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_ASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7EE7020)
#define MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EE6450)
#define MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7EE7250)
#define MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7EE69D0)
#define MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0x7EE6670)
#define MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7EE6B20)
#define MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7EE66C0)
#define MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7EE66B0)
#define MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7EE6520)
#define MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7EE7010)
#define MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EE70E0)
#define MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7EE66D0)
#define MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EE6860)
#define MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7EE65A0)
#define MIHOYO_HYG_EXCELDATA_BASSETPATHCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7EE6E80)
#define MIHOYO_HYG_EXCELDATA_BASSETPATHCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7EE67A0)
#define MIHOYO_HYG_EXCELDATA_BASSETPATHCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7EE6BC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAssetPathCfg_TypeDefinitionIndex = 39632;

	struct alignas(4) BAssetPathCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAssetPathCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAssetPathCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAssetPathCfg, ::miHoYo::HYG::ExcelData::BAssetPathCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_assetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_GET_ASSETPATH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAssetPathCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAssetPathCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAssetPathCfg, ::miHoYo::HYG::ExcelData::BAssetPathCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BASSETPATHCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAssetPathCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAssetPathCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAssetPathCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAssetPathCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BAssetPathCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BAssetPathCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BASSETPATHCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean assetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_ASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAssetPathCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAssetPathCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAssetPathCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAssetPathCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BAssetPathCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAssetPathCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BASSETPATHCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean assetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_ASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BASSETPATHCFG_GET___INVALID_OFFSET))(this);
		}
	};
}
