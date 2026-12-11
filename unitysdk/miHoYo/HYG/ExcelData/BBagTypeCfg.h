#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::ExcelData { class BBagTypeCfgEx; }

#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A038E0)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A04A90)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6A04180)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GETSHOWITEMDETAILSTAG_OFFSET UNITYSDK_OFFSET(0x6A04650)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GETSHOWITEMTAG_OFFSET UNITYSDK_OFFSET(0x6A04760)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET_BAGTYPEID_OFFSET UNITYSDK_OFFSET(0x6A042D0)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET_BAGTYPENAME_OFFSET UNITYSDK_OFFSET(0x6A037A0)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET_DATASORTING_OFFSET UNITYSDK_OFFSET(0x6A040E0)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET_EX_OFFSET UNITYSDK_OFFSET(0x6A04070)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET_INTOBAG_OFFSET UNITYSDK_OFFSET(0x6A04880)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET_SHOWITEMDETAILSTAGLENGTH_OFFSET UNITYSDK_OFFSET(0x6A03FD0)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET_SHOWITEMTAGLENGTH_OFFSET UNITYSDK_OFFSET(0x6A03FA0)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET_TEXTID_BAGTYPENAME_OFFSET UNITYSDK_OFFSET(0x6A03860)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET__SHOWITEMDETAILSTAG_OFFSET UNITYSDK_OFFSET(0x6A04E30)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET__SHOWITEMTAG_OFFSET UNITYSDK_OFFSET(0x6A04000)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A04B60)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A04870)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A039B0)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A03BD0)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A044E0)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A03B00)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A03BE0)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A03A30)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_SHOWITEMDETAILSTAG_OFFSET UNITYSDK_OFFSET(0x6A04370)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_SHOWITEMTAG_OFFSET UNITYSDK_OFFSET(0x6A04920)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A03D50)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6A03EE0)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6A04B70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBagTypeCfg_TypeDefinitionIndex = 32794;

	struct alignas(4) BBagTypeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_bagtypename()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET_BAGTYPENAME_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBagTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBagTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBagTypeCfg, ::miHoYo::HYG::ExcelData::BBagTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBagTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBagTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBagTypeCfg, ::miHoYo::HYG::ExcelData::BBagTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_bagtypename()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET_TEXTID_BAGTYPENAME_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBagTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBagTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBagTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBagTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BBagTypeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBagTypeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_showitemtagLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET_SHOWITEMTAGLENGTH_OFFSET))(this);
		}

		::System::Int32 get_showitemdetailstagLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET_SHOWITEMDETAILSTAGLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get__showItemTag()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET__SHOWITEMTAG_OFFSET))(this);
		}

		::System::Int32 get_datasorting()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET_DATASORTING_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* showitemdetailstag(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_SHOWITEMDETAILSTAG_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBagTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBagTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBagTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBagTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::String*>* Getshowitemdetailstag()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GETSHOWITEMDETAILSTAG_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* Getshowitemtag()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GETSHOWITEMTAG_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_intobag()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET_INTOBAG_OFFSET))(this);
		}

		::System::String* showitemtag(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_SHOWITEMTAG_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::UInt32 get_bagtypeid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET_BAGTYPEID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BBagTypeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F49FC74A754B16D3, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BBagTypeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F49FC74A754B16D3, FA2DC7BEF762974A);
		}
		*/

		::miHoYo::HYG::ExcelData::BBagTypeCfgEx* get_ex()
		{
			return ((::miHoYo::HYG::ExcelData::BBagTypeCfgEx*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET_EX_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get__showItemDetailsTag()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFG_GET__SHOWITEMDETAILSTAG_OFFSET))(this);
		}
	};
}
