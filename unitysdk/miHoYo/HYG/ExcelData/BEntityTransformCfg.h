#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E9E3F0)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E9D7A0)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7E9D170)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x7E9E1E0)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7E9D2C0)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_GET_INITPOSITIONOFFSETY_OFFSET UNITYSDK_OFFSET(0x7E9DBE0)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_GET_TRANSFORMTYPE_OFFSET UNITYSDK_OFFSET(0x7E9DD40)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x7E9DCA0)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E9D790)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E9DC90)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E9E160)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E9DC80)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E9E7A0)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E9E630)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E9E4C0)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E9DB10)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E9D600)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7E9E330)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7E9DDE0)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7E9D870)
#define MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7E9D360)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEntityTransformCfg_TypeDefinitionIndex = 27576;

	struct alignas(4) BEntityTransformCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_GETMAINKEY_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_GETHASHCODE_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEntityTransformCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntityTransformCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityTransformCfg, ::miHoYo::HYG::ExcelData::BEntityTransformCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Single get_initpositionoffsety()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_GET_INITPOSITIONOFFSETY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_GET_TYPE_OFFSET))(this);
		}

		::System::UInt32 get_transformtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_GET_TRANSFORMTYPE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BEntityTransformCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::System::UInt32 F001312809ED3B48, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityTransformCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, F001312809ED3B48, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_GETSUBKEY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BEntityTransformCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityTransformCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEntityTransformCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityTransformCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityTransformCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityTransformCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEntityTransformCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityTransformCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityTransformCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityTransformCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEntityTransformCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntityTransformCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityTransformCfg, ::miHoYo::HYG::ExcelData::BEntityTransformCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYTRANSFORMCFG_GET_ID_OFFSET))(this);
		}
	};
}
