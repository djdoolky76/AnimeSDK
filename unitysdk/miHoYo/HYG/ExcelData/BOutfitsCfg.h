#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFstClassifyCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSecClassifyCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThidClassifyCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_COLORLABEL_EQUALS_OFFSET UNITYSDK_OFFSET(0x8090690)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_COLORLABEL_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8090940)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x8092130)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8091590)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8090FF0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_COLORLABEL_OFFSET UNITYSDK_OFFSET(0x8090FB0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_IDCFG_OFFSET UNITYSDK_OFFSET(0x80907C0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x80908A0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_ISCHANGEMDB_OFFSET UNITYSDK_OFFSET(0x8091870)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_MDBID_OFFSET UNITYSDK_OFFSET(0x8091360)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x80912D0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_ORIGINALCONFIGID_OFFSET UNITYSDK_OFFSET(0x8091710)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_SETID_OFFSET UNITYSDK_OFFSET(0x8091400)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_SHOULDERANGLE_OFFSET UNITYSDK_OFFSET(0x8091D50)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_STYLELABEL_OFFSET UNITYSDK_OFFSET(0x80905C0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_TEMPORARYOUTFIT_OFFSET UNITYSDK_OFFSET(0x8091DF0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_THIRDCLASSIFY_OFFSET UNITYSDK_OFFSET(0x8091670)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_TIGHTMDBID_OFFSET UNITYSDK_OFFSET(0x8091E90)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x8090600)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8091660)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8090610)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x8091BD0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8092060)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8091BE0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8090B70)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8090A00)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_STYLELABEL_EQUALS_OFFSET UNITYSDK_OFFSET(0x8091F30)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_STYLELABEL_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80917B0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_TRYGETFIRSTCLASSIFY_OFFSET UNITYSDK_OFFSET(0x80914A0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_TRYGETSECONDCLASSIFY_OFFSET UNITYSDK_OFFSET(0x8090D00)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_TRYGETTHIRDCLASSIFY_OFFSET UNITYSDK_OFFSET(0x8090DF0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8091140)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG___INIT_OFFSET UNITYSDK_OFFSET(0x8090C40)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8091910)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BOutfitsCfg_TypeDefinitionIndex = 40612;

	struct alignas(4) BOutfitsCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_stylelabel()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_STYLELABEL_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean colorlabel_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_COLORLABEL_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::miHoYo::HYG::ExcelData::BIdCfg get_idCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_IDCFG_OFFSET))(this);
		}

		::System::Boolean colorlabel_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_COLORLABEL_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BOutfitsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BOutfitsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOutfitsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsCfg, ::miHoYo::HYG::ExcelData::BOutfitsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean TryGetSecondClassify(::miHoYo::HYG::ExcelData::BSecClassifyCfg& BBCDE45185EE814D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ExcelData::BSecClassifyCfg&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_TRYGETSECONDCLASSIFY_OFFSET))(this, BBCDE45185EE814D);
		}

		::System::String* get_colorlabel()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_COLORLABEL_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BOutfitsCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BOutfitsCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_NAME_OFFSET))(this);
		}

		::System::UInt32 get_mdbid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_MDBID_OFFSET))(this);
		}

		::System::UInt32 get_setid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_SETID_OFFSET))(this);
		}

		::System::Boolean TryGetFirstClassify(::miHoYo::HYG::ExcelData::BFstClassifyCfg& A21B714CF81F4F99)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ExcelData::BFstClassifyCfg&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_TRYGETFIRSTCLASSIFY_OFFSET))(this, A21B714CF81F4F99);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_thirdclassify()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_THIRDCLASSIFY_OFFSET))(this);
		}

		::System::UInt32 get_originalconfigid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_ORIGINALCONFIGID_OFFSET))(this);
		}

		::System::Boolean stylelabel_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_STYLELABEL_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get_ischangemdb()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_ISCHANGEMDB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BOutfitsCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BOutfitsCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean TryGetThirdClassify(::miHoYo::HYG::ExcelData::BThidClassifyCfg& A7E46C8F7A5ABFD8)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ExcelData::BThidClassifyCfg&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_TRYGETTHIRDCLASSIFY_OFFSET))(this, A7E46C8F7A5ABFD8);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BOutfitsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_shoulderangle()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_SHOULDERANGLE_OFFSET))(this);
		}

		::System::UInt32 get_temporaryoutfit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_TEMPORARYOUTFIT_OFFSET))(this);
		}

		::System::UInt32 get_tightmdbid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_GET_TIGHTMDBID_OFFSET))(this);
		}

		::System::Boolean stylelabel_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_STYLELABEL_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BOutfitsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOutfitsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsCfg, ::miHoYo::HYG::ExcelData::BOutfitsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
