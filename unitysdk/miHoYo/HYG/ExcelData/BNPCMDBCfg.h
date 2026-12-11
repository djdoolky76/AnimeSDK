#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_CLOTHNAME_L_OFFSET UNITYSDK_OFFSET(0x65A00F0)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_CLOTHNAME_M_OFFSET UNITYSDK_OFFSET(0x659F720)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_CLOTHNAME_S_OFFSET UNITYSDK_OFFSET(0x659EAA0)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x659F900)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_FOLDERNAME_L_EQUALS_OFFSET UNITYSDK_OFFSET(0x659F360)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_FOLDERNAME_L_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x659F550)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_FOLDERNAME_M_EQUALS_OFFSET UNITYSDK_OFFSET(0x659FF00)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_FOLDERNAME_M_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x65A0030)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_FOLDERNAME_S_EQUALS_OFFSET UNITYSDK_OFFSET(0x65A05F0)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_FOLDERNAME_S_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x659F610)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GETCLOTHNAME_L_OFFSET UNITYSDK_OFFSET(0x659F060)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GETCLOTHNAME_M_OFFSET UNITYSDK_OFFSET(0x65A03D0)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GETCLOTHNAME_S_OFFSET UNITYSDK_OFFSET(0x65A04E0)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x659ED40)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x659FDB0)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET_CLOTHNAME_LLENGTH_OFFSET UNITYSDK_OFFSET(0x659F250)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET_CLOTHNAME_MLENGTH_OFFSET UNITYSDK_OFFSET(0x659F8D0)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET_CLOTHNAME_SLENGTH_OFFSET UNITYSDK_OFFSET(0x659E880)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET_FOLDERNAME_L_OFFSET UNITYSDK_OFFSET(0x659F6E0)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET_FOLDERNAME_M_OFFSET UNITYSDK_OFFSET(0x659FD70)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET_FOLDERNAME_S_OFFSET UNITYSDK_OFFSET(0x659FD30)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x659FC90)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x659F890)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x659F6D0)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x659F280)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x659EA20)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x659F240)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x659EC10)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x659F490)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x659F290)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x659E8B0)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65A0260)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x659F170)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x659EE10)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG___INIT_OFFSET UNITYSDK_OFFSET(0x659EFA0)
#define MIHOYO_HYG_EXCELDATA_BNPCMDBCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x659F9D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNPCMDBCfg_TypeDefinitionIndex = 30409;

	struct alignas(4) BNPCMDBCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_clothname_sLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET_CLOTHNAME_SLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNPCMDBCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCMDBCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCMDBCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCMDBCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* clothname_s(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_CLOTHNAME_S_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNPCMDBCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCMDBCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::String*>* Getclothname_l()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GETCLOTHNAME_L_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNPCMDBCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCMDBCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCMDBCfg, ::miHoYo::HYG::ExcelData::BNPCMDBCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_clothname_lLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET_CLOTHNAME_LLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNPCMDBCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCMDBCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCMDBCfg, ::miHoYo::HYG::ExcelData::BNPCMDBCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean foldername_l_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_FOLDERNAME_L_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean foldername_l_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_FOLDERNAME_L_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean foldername_s_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_FOLDERNAME_S_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_foldername_l()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET_FOLDERNAME_L_OFFSET))(this);
		}

		::System::String* clothname_m(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_CLOTHNAME_M_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET_NAME_OFFSET))(this);
		}

		::System::Int32 get_clothname_mLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET_CLOTHNAME_MLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNPCMDBCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCMDBCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_foldername_s()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET_FOLDERNAME_S_OFFSET))(this);
		}

		::System::String* get_foldername_m()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET_FOLDERNAME_M_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean foldername_m_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_FOLDERNAME_M_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean foldername_m_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_FOLDERNAME_M_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* clothname_l(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_CLOTHNAME_L_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNPCMDBCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCMDBCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCMDBCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCMDBCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::String*>* Getclothname_m()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GETCLOTHNAME_M_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::String*>* Getclothname_s()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_GETCLOTHNAME_S_OFFSET))(this);
		}

		::System::Boolean foldername_s_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCMDBCFG_FOLDERNAME_S_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}
