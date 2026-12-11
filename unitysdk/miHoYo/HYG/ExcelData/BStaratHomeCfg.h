#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C254F0)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C255C0)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6C245B0)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET_AZIMUTH_OFFSET UNITYSDK_OFFSET(0x6C25260)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET_FIRSTREWARD_OFFSET UNITYSDK_OFFSET(0x6C24920)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6C24700)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET_INCLINATION_OFFSET UNITYSDK_OFFSET(0x6C253B0)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET_NPCLUKA_OFFSET UNITYSDK_OFFSET(0x6C24320)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET_PERIODOFREVOLUTION_OFFSET UNITYSDK_OFFSET(0x6C25310)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET_RADIUSOFREVOLUTION_OFFSET UNITYSDK_OFFSET(0x6C249C0)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET_RISETIME_OFFSET UNITYSDK_OFFSET(0x6C247A0)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET_TIMELOCK_OFFSET UNITYSDK_OFFSET(0x6C251B0)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET_VOLUMERATIO_OFFSET UNITYSDK_OFFSET(0x6C25450)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C25250)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C25300)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C24530)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C24910)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C24840)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C243C0)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C25040)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C24F70)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C24DE0)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6C24A60)
#define MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6C24B20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStaratHomeCfg_TypeDefinitionIndex = 33781;

	struct alignas(4) BStaratHomeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_npcluka()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET_NPCLUKA_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStaratHomeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStaratHomeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStaratHomeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStaratHomeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_risetime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET_RISETIME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStaratHomeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStaratHomeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStaratHomeCfg, ::miHoYo::HYG::ExcelData::BStaratHomeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_firstreward()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET_FIRSTREWARD_OFFSET))(this);
		}

		::System::UInt32 get_radiusofrevolution()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET_RADIUSOFREVOLUTION_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BStaratHomeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BStaratHomeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStaratHomeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStaratHomeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStaratHomeCfg, ::miHoYo::HYG::ExcelData::BStaratHomeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStaratHomeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStaratHomeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStaratHomeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStaratHomeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_timelock()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET_TIMELOCK_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_azimuth()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET_AZIMUTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_periodofrevolution()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET_PERIODOFREVOLUTION_OFFSET))(this);
		}

		::System::UInt32 get_inclination()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET_INCLINATION_OFFSET))(this);
		}

		::System::UInt32 get_volumeratio()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GET_VOLUMERATIO_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStaratHomeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStaratHomeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARATHOMECFG_GETHASHCODE_OFFSET))(this);
		}
	};
}
