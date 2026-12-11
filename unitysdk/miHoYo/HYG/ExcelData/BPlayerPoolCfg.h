#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A3B2B0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A3B6E0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6A3B7C0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_GET_TEXTID_THINGTEXT_OFFSET UNITYSDK_OFFSET(0x6A3A7C0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_GET_THINGID_OFFSET UNITYSDK_OFFSET(0x6A3B380)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_GET_THINGLEVEL_OFFSET UNITYSDK_OFFSET(0x6A3B150)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_GET_THINGTEXT_OFFSET UNITYSDK_OFFSET(0x6A3AD10)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_GET_THINGTYPE_OFFSET UNITYSDK_OFFSET(0x6A3A840)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A3B7B0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A3A7B0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A3A730)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A3B070)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A3B910)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A3B080)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A3A5C0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A3A4F0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A3AB80)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6A3B1F0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6A3B420)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6A3ADD0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6A3A8E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlayerPoolCfg_TypeDefinitionIndex = 32942;

	struct alignas(4) BPlayerPoolCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlayerPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerPoolCfg, ::miHoYo::HYG::ExcelData::BPlayerPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlayerPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_GET___EMPTY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_thingtext()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_GET_TEXTID_THINGTEXT_OFFSET))(this);
		}

		::System::UInt32 get_thingtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_GET_THINGTYPE_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A926F9498A76EC43, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, A926F9498A76EC43, FA2DC7BEF762974A);
		}

		::System::String* get_thingtext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_GET_THINGTEXT_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A926F9498A76EC43, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, A926F9498A76EC43, FA2DC7BEF762974A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlayerPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerPoolCfg, ::miHoYo::HYG::ExcelData::BPlayerPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_thinglevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_GET_THINGLEVEL_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_thingid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_GET_THINGID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPlayerPoolCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A926F9498A76EC43, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerPoolCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A926F9498A76EC43, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlayerPoolCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerPoolCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlayerPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERPOOLCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
