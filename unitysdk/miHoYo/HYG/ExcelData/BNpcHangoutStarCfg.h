#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x735DC00)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_GETHANGOUTIDLIST_OFFSET UNITYSDK_OFFSET(0x735D500)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x735DFE0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x735DCD0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_GET_HANGOUTIDLISTLENGTH_OFFSET UNITYSDK_OFFSET(0x735D200)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x735D8D0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_GET_RADARTRACKINGTYPEID_OFFSET UNITYSDK_OFFSET(0x735E2F0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_GET_SCENETAG_OFFSET UNITYSDK_OFFSET(0x735D970)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x735D9B0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x735D120)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x735D3C0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x735D130)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_HANGOUTIDLIST_OFFSET UNITYSDK_OFFSET(0x735DE20)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x735E180)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x735D9C0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x735E0B0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x735DA90)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_SCENETAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x735CFF0)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_SCENETAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x735D440)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x735D230)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG___INIT_OFFSET UNITYSDK_OFFSET(0x735D140)
#define MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x735D610)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcHangoutStarCfg_TypeDefinitionIndex = 27272;

	struct alignas(4) BNpcHangoutStarCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean scenetag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_SCENETAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_hangoutidlistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_GET_HANGOUTIDLISTLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean scenetag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_SCENETAG_IS_EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Gethangoutidlist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_GETHANGOUTIDLIST_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_scenetag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_GET_SCENETAG_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg, ::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 hangoutidlist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_HANGOUTIDLIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg, ::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHangoutStarCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_radartrackingtypeid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHANGOUTSTARCFG_GET_RADARTRACKINGTYPEID_OFFSET))(this);
		}
	};
}
