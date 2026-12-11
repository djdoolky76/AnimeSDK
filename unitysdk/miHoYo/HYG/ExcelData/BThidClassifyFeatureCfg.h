#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F1C7E0)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7F1CB80)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7F1CA30)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_GET_DISABLEEXPRESSION_OFFSET UNITYSDK_OFFSET(0x7F1C730)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_GET_HAIRDECOR_OFFSET UNITYSDK_OFFSET(0x7F1C980)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_GET_IDLE_OFFSET UNITYSDK_OFFSET(0x7F1D230)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_GET_IFCHANGEHAIRDECOR_OFFSET UNITYSDK_OFFSET(0x7F1D2D0)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_GET_THIDID_OFFSET UNITYSDK_OFFSET(0x7F1C4A0)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7F1D370)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7F1CA20)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7F1C6B0)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7F1C7D0)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F1D380)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7F1C8B0)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F1CEA0)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7F1C540)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7F1CC50)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7F1CDE0)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7F1CF70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BThidClassifyFeatureCfg_TypeDefinitionIndex = 39742;

	struct alignas(4) BThidClassifyFeatureCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_thidid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_GET_THIDID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_disableexpression()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_GET_DISABLEEXPRESSION_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg, ::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_hairdecor()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_GET_HAIRDECOR_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg, ::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F75578D81EB0CBCA, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F75578D81EB0CBCA, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_idle()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_GET_IDLE_OFFSET))(this);
		}

		::System::UInt32 get_ifchangehairdecor()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_GET_IFCHANGEHAIRDECOR_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
