#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_DATAPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x66FC5F0)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_DATAPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x66FBFE0)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x66FC9A0)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x66FBC70)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x66FC2B0)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x66FC0A0)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_GET_DATAPATH_OFFSET UNITYSDK_OFFSET(0x66FC7F0)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x66FBB30)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x66FBBD0)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x66FB610)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x66FB600)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66FC570)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x66FCDE0)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66FC720)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x66FC400)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66FCA70)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x66FC830)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x66FB9A0)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG___INIT_OFFSET UNITYSDK_OFFSET(0x66FC1F0)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x66FB620)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x66FBD40)
#define MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x66FCB40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEntitySmoothShakeCfg_TypeDefinitionIndex = 31195;

	struct alignas(4) BEntitySmoothShakeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::System::UInt32 F001312809ED3B48, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, F001312809ED3B48, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_GETHASHCODE_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::Boolean datapath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_DATAPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_GETSUBKEY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean datapath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_DATAPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg, ::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_datapath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_GET_DATAPATH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg, ::miHoYo::HYG::ExcelData::BEntitySmoothShakeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_GET_TYPE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYSMOOTHSHAKECFG_GET___POS_OFFSET))(this);
		}
	};
}
