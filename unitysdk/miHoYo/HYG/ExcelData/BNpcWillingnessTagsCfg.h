#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B87F30)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GETGIFTIDTYPELIST_OFFSET UNITYSDK_OFFSET(0x6B877E0)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6B88000)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6B882B0)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GET_GIFTGRANTWILLINGNESS_OFFSET UNITYSDK_OFFSET(0x6B88210)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GET_GIFTIDTYPELISTLENGTH_OFFSET UNITYSDK_OFFSET(0x6B87EF0)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6B87740)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GET_ISINTERRUPT_OFFSET UNITYSDK_OFFSET(0x6B878F0)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GET_TAGSTRING_OFFSET UNITYSDK_OFFSET(0x6B87EB0)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6B87F20)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6B88200)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6B87CC0)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6B872E0)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GIFTIDTYPELIST_OFFSET UNITYSDK_OFFSET(0x6B87990)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6B87B50)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6B87150)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6B88400)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6B87D40)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_TAGSTRING_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B880D0)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_TAGSTRING_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6B87090)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6B875B0)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6B87220)
#define MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6B872F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcWillingnessTagsCfg_TypeDefinitionIndex = 33413;

	struct alignas(4) BNpcWillingnessTagsCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean tagstring_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_TAGSTRING_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg, ::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getgiftidtypelist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GETGIFTIDTYPELIST_OFFSET))(this);
		}

		::System::UInt32 get_isinterrupt()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GET_ISINTERRUPT_OFFSET))(this);
		}

		::System::UInt32 giftidtypelist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GIFTIDTYPELIST_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_tagstring()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GET_TAGSTRING_OFFSET))(this);
		}

		::System::Int32 get_giftidtypelistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GET_GIFTIDTYPELISTLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean tagstring_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_TAGSTRING_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_giftgrantwillingness()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GET_GIFTGRANTWILLINGNESS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg, ::miHoYo::HYG::ExcelData::BNpcWillingnessTagsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCWILLINGNESSTAGSCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
