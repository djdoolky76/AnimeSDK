#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x65C2260)
#define MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65C2BC0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x65C29A0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GET_ENDNUM_OFFSET UNITYSDK_OFFSET(0x65C2D50)
#define MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GET_FOVID_OFFSET UNITYSDK_OFFSET(0x65C23F0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GET_MEDIAN_OFFSET UNITYSDK_OFFSET(0x65C20F0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GET_NUM_OFFSET UNITYSDK_OFFSET(0x65C2EA0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GET_PHOTOTYPE_OFFSET UNITYSDK_OFFSET(0x65C23B0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GET_STARTNUM_OFFSET UNITYSDK_OFFSET(0x65C2E00)
#define MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x65C2860)
#define MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x65C2490)
#define MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65C2330)
#define MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x65C2DF0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65C2F40)
#define MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65C2AF0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65C24A0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x65C2190)
#define MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_PHOTOTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x65C2870)
#define MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_PHOTOTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x65C2C90)
#define MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65C2610)
#define MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG___INIT_OFFSET UNITYSDK_OFFSET(0x65C27A0)
#define MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x65C30B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPhotoFovCfg_TypeDefinitionIndex = 30474;

	struct alignas(4) BPhotoFovCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Single get_median()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GET_MEDIAN_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPhotoFovCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPhotoFovCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoFovCfg, ::miHoYo::HYG::ExcelData::BPhotoFovCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_phototype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GET_PHOTOTYPE_OFFSET))(this);
		}

		::System::UInt32 get_fovid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GET_FOVID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPhotoFovCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoFovCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoFovCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoFovCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BPhotoFovCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPhotoFovCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean phototype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_PHOTOTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPhotoFovCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPhotoFovCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoFovCfg, ::miHoYo::HYG::ExcelData::BPhotoFovCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean phototype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_PHOTOTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Single get_endnum()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GET_ENDNUM_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GET___POS_OFFSET))(this);
		}

		::System::Single get_startnum()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GET_STARTNUM_OFFSET))(this);
		}

		::System::Int32 get_num()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_GET_NUM_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPhotoFovCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoFovCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPhotoFovCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPhotoFovCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BPhotoFovCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B14E17EFE850DB99, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPhotoFovCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPHOTOFOVCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B14E17EFE850DB99, FA2DC7BEF762974A);
		}
		*/
	};
}
