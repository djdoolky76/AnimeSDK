#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C0AD30)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7C0B000)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7C0B600)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_GET_CFG_ID_OFFSET UNITYSDK_OFFSET(0x7C0AF60)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_GET_ONLINEPERMISSION_OFFSET UNITYSDK_OFFSET(0x7C0ABE0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_GET_PHOTO_CFG_ID_OFFSET UNITYSDK_OFFSET(0x7C0AC80)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7C0AE80)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7C0AD20)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7C0AE00)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7C0B750)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C0B0D0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7C0AE90)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C0BA20)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7C0B490)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7C0B300)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7C0B240)
#define MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7C0B760)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPhotoMappingCfg_TypeDefinitionIndex = 38252;

	struct alignas(4) BPhotoMappingCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_onlinepermission()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_GET_ONLINEPERMISSION_OFFSET))(this);
		}

		::System::UInt32 get_photo_cfg_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_GET_PHOTO_CFG_ID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPhotoMappingCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPhotoMappingCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoMappingCfg, ::miHoYo::HYG::ExcelData::BPhotoMappingCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_cfg_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_GET_CFG_ID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPhotoMappingCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoMappingCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoMappingCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoMappingCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BPhotoMappingCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPhotoMappingCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPhotoMappingCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoMappingCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoMappingCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoMappingCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPhotoMappingCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F79C7F468360CD85, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPhotoMappingCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F79C7F468360CD85, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPhotoMappingCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPhotoMappingCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoMappingCfg, ::miHoYo::HYG::ExcelData::BPhotoMappingCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOMAPPINGCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
