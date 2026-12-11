#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D988C0)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D97770)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6D97DB0)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GETRANDOMGROUPID_OFFSET UNITYSDK_OFFSET(0x6D98BF0)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x6D98D00)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET_CREATAMOUNT_OFFSET UNITYSDK_OFFSET(0x6D98990)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET_ECOGROUPID_OFFSET UNITYSDK_OFFSET(0x6D97D10)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x6D97330)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET_INITIALAMOUNT_OFFSET UNITYSDK_OFFSET(0x6D97F80)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET_MAXAMOUNT_OFFSET UNITYSDK_OFFSET(0x6D97600)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6D987C0)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET_PROPAGATIONID_OFFSET UNITYSDK_OFFSET(0x6D97290)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET_RANDOMGROUPIDLENGTH_OFFSET UNITYSDK_OFFSET(0x6D973D0)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6D97C70)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x6D99080)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET_UPPERLIMIT_OFFSET UNITYSDK_OFFSET(0x6D98E60)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6D99070)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6D98E50)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6D97F00)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6D98510)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D97400)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6D99120)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D98F00)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6D97530)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D98020)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6D976A0)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_RANDOMGROUPID_OFFSET UNITYSDK_OFFSET(0x6D98A30)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6D97AE0)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6D98800)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6D98190)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6D98520)
#define MIHOYO_HYG_EXCELDATA_BECOFEATURECFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6D97840)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEcoFeatureCfg_TypeDefinitionIndex = 26877;

	struct alignas(4) BEcoFeatureCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_propagationid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET_PROPAGATIONID_OFFSET))(this);
		}

		::System::UInt32 get_groupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET_GROUPID_OFFSET))(this);
		}

		::System::Int32 get_randomgroupidLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET_RANDOMGROUPIDLENGTH_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEcoFeatureCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEcoFeatureCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcoFeatureCfg, ::miHoYo::HYG::ExcelData::BEcoFeatureCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_maxamount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET_MAXAMOUNT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEcoFeatureCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEcoFeatureCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcoFeatureCfg, ::miHoYo::HYG::ExcelData::BEcoFeatureCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GETHASHCODE_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A63DF1713F09CF5B, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, A63DF1713F09CF5B, FA2DC7BEF762974A);
		}

		::System::UInt32 get_ecogroupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET_ECOGROUPID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_initialamount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET_INITIALAMOUNT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEcoFeatureCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcoFeatureCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcoFeatureCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcoFeatureCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BEcoFeatureCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A63DF1713F09CF5B, ::System::UInt32 E93E86E8DBB2A79D, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BEcoFeatureCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A63DF1713F09CF5B, E93E86E8DBB2A79D, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET___POS_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A63DF1713F09CF5B, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, A63DF1713F09CF5B, FA2DC7BEF762974A);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET_NAME_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Single get_creatamount()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET_CREATAMOUNT_OFFSET))(this);
		}

		::System::Int32 randomgroupid(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_RANDOMGROUPID_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* Getrandomgroupid()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GETRANDOMGROUPID_OFFSET))(this);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GETSUBKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_upperlimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET_UPPERLIMIT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEcoFeatureCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcoFeatureCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcoFeatureCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcoFeatureCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET_TYPE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BEcoFeatureCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEcoFeatureCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_sceneid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOFEATURECFG_GET_SCENEID_OFFSET))(this);
		}
	};
}
