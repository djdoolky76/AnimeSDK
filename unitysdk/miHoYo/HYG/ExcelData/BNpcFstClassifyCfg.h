#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x80BA800)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x80BA670)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x80BA040)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_GET_FSTID_OFFSET UNITYSDK_OFFSET(0x80BA190)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x80BA740)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x80B9FC0)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x80BA4F0)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x80BA420)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x80BA3A0)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x80B9FB0)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_ISACCESSORY_OFFSET UNITYSDK_OFFSET(0x80BA5D0)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_ISBODYREPLACEMENTACCESSORY_OFFSET UNITYSDK_OFFSET(0x80BAA40)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80BA500)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x80BA230)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80BABB0)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x80BA8D0)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x80BAF40)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x80BA430)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x80BAC80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcFstClassifyCfg_TypeDefinitionIndex = 40667;

	struct alignas(4) BNpcFstClassifyCfg
	{
		// static const ::System::UInt32 FstClassifyDress = 0x1; // 0x0
		// static const ::System::UInt32 FstClassifyUpper = 0x2; // 0x0
		// static const ::System::UInt32 FstClassifyLower = 0x3; // 0x0
		// static const ::System::UInt32 FstClassifyShoes = 0x4; // 0x0
		// static const ::System::UInt32 FstClassifyHeadwear = 0x5; // 0x0
		// static const ::System::UInt32 FstClassifyGloves = 0x6; // 0x0
		// static const ::System::UInt32 FstClassifySocks = 0x7; // 0x0
		// static const ::System::UInt32 FstClassifyFaceAccessory = 0x8; // 0x0
		// static const ::System::UInt32 FstClassifyHandheld = 0x9; // 0x0
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_GET___POS_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg, ::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Boolean IsAccessory(::System::UInt32 BA36F033DD478B92)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_ISACCESSORY_OFFSET))(BA36F033DD478B92);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_fstid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_GET_FSTID_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Boolean IsBodyReplacementAccessory(::System::UInt32 BA36F033DD478B92, ::System::UInt32 F08C350449F3D966)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_ISBODYREPLACEMENTACCESSORY_OFFSET))(BA36F033DD478B92, F08C350449F3D966);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg, ::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B596FE3B098554BE, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B596FE3B098554BE, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
