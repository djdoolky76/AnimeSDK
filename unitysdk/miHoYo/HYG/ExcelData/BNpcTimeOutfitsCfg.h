#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_ACTIVEDATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D8F760)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_ACTIVEDATE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6D901A0)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D8F420)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D8F350)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6D8F570)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GETSETOUTFITSID_OFFSET UNITYSDK_OFFSET(0x6D904B0)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GET_ACTIVEDATE_OFFSET UNITYSDK_OFFSET(0x6D90740)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6D905C0)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GET_ORDER_OFFSET UNITYSDK_OFFSET(0x6D8F6C0)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GET_SETOUTFITSIDLENGTH_OFFSET UNITYSDK_OFFSET(0x6D90480)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GET_VARIANTMODELID_OFFSET UNITYSDK_OFFSET(0x6D903E0)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6D903D0)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6D90660)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6D8F4F0)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6D90780)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D90670)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6D90260)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D90030)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6D8FDA0)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_SETOUTFITSID_OFFSET UNITYSDK_OFFSET(0x6D8FE70)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6D8F890)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6D8FA20)
#define MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6D8FAE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcTimeOutfitsCfg_TypeDefinitionIndex = 26849;

	struct alignas(4) BNpcTimeOutfitsCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean activedate_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_ACTIVEDATE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B19C2ED150CD1A7C, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B19C2ED150CD1A7C, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg, ::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 setoutfitsid(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_SETOUTFITSID_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean activedate_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_ACTIVEDATE_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_variantmodelid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GET_VARIANTMODELID_OFFSET))(this);
		}

		::System::UInt32 get_order()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GET_ORDER_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_setoutfitsidLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GET_SETOUTFITSIDLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getsetoutfitsid()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GETSETOUTFITSID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg, ::miHoYo::HYG::ExcelData::BNpcTimeOutfitsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_activedate()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GET_ACTIVEDATE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTIMEOUTFITSCFG_GET___POS_OFFSET))(this);
		}
	};
}
