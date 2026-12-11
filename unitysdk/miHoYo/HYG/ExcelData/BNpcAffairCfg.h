#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_AFFAIRTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x62EB2C0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_AFFAIRTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x62EBCD0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_AUTOCLEARSPECIFICTIME_EQUALS_OFFSET UNITYSDK_OFFSET(0x62EACA0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_AUTOCLEARSPECIFICTIME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x62EB120)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x62EB6A0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x62EADD0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x62EAAB0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_ACTIVEMAX_OFFSET UNITYSDK_OFFSET(0x62EB1E0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x62EBC30)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_AFFAIRCD_OFFSET UNITYSDK_OFFSET(0x62EB9E0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_AFFAIRDESIGNTYPE_OFFSET UNITYSDK_OFFSET(0x62EAFC0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_AFFAIRNPCCD_OFFSET UNITYSDK_OFFSET(0x62EC2A0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_AFFAIRTYPE_OFFSET UNITYSDK_OFFSET(0x62EB900)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_AUTOCLEARSPECIFICTIME_OFFSET UNITYSDK_OFFSET(0x62EB280)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_AUTOCLEARTIME_OFFSET UNITYSDK_OFFSET(0x62EB940)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_FAVORLEVEL_OFFSET UNITYSDK_OFFSET(0x62EAA10)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_FAVORREWARD_OFFSET UNITYSDK_OFFSET(0x62EC5F0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x62EAC00)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_ISONCE_OFFSET UNITYSDK_OFFSET(0x62EC3E0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_NPCCOUNT_OFFSET UNITYSDK_OFFSET(0x62EC340)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_NPCSELECTCD_OFFSET UNITYSDK_OFFSET(0x62EBAC0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_NPCTYPE_OFFSET UNITYSDK_OFFSET(0x62EBA80)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_POOLID_OFFSET UNITYSDK_OFFSET(0x62EC550)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x62EAEA0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x62EB690)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x62EBF00)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x62EAF40)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x62EC540)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_NPCTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x62EB560)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_NPCTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x62EC480)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62EC1D0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x62EBD90)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62EBB60)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x62EB3F0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x62EB770)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG___INIT_OFFSET UNITYSDK_OFFSET(0x62EB060)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x62EBF10)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcAffairCfg_TypeDefinitionIndex = 28849;

	struct alignas(4) BNpcAffairCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_favorlevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_FAVORLEVEL_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean autoclearspecifictime_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_AUTOCLEARSPECIFICTIME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_weight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_WEIGHT_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_affairdesigntype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_AFFAIRDESIGNTYPE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean autoclearspecifictime_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_AUTOCLEARSPECIFICTIME_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get_activemax()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_ACTIVEMAX_OFFSET))(this);
		}

		::System::String* get_autoclearspecifictime()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_AUTOCLEARSPECIFICTIME_OFFSET))(this);
		}

		::System::Boolean affairtype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_AFFAIRTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcAffairCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcAffairCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcAffairCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcAffairCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean npctype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_NPCTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcAffairCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcAffairCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_affairtype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_AFFAIRTYPE_OFFSET))(this);
		}

		::System::UInt32 get_autocleartime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_AUTOCLEARTIME_OFFSET))(this);
		}

		::System::UInt32 get_affaircd()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_AFFAIRCD_OFFSET))(this);
		}

		::System::String* get_npctype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_NPCTYPE_OFFSET))(this);
		}

		::System::UInt32 get_npcselectcd()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_NPCSELECTCD_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcAffairCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcAffairCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcAffairCfg, ::miHoYo::HYG::ExcelData::BNpcAffairCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_activityid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::Boolean affairtype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_AFFAIRTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcAffairCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcAffairCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcAffairCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcAffairCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcAffairCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcAffairCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcAffairCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcAffairCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcAffairCfg, ::miHoYo::HYG::ExcelData::BNpcAffairCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_affairnpccd()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_AFFAIRNPCCD_OFFSET))(this);
		}

		::System::UInt32 get_npccount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_NPCCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_isonce()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_ISONCE_OFFSET))(this);
		}

		::System::Boolean npctype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_NPCTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_poolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_POOLID_OFFSET))(this);
		}

		::System::Int32 get_favorreward()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCFG_GET_FAVORREWARD_OFFSET))(this);
		}
	};
}
