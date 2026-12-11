#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BVISITCODECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7266360)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7266430)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x72669E0)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFG_GETOPENDURATION_OFFSET UNITYSDK_OFFSET(0x7266250)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFG_GET_DAILYWRONGINPUTLIMIT_OFFSET UNITYSDK_OFFSET(0x7266940)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7266040)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFG_GET_OPENDURATIONLENGTH_OFFSET UNITYSDK_OFFSET(0x72665C0)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFG_GET_RESETINTERVALDAYS_OFFSET UNITYSDK_OFFSET(0x72665F0)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7266920)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7266930)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7265AA0)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7266B30)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFG_OPENDURATION_OFFSET UNITYSDK_OFFSET(0x7266690)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7265B20)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7265930)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7266850)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x72660E0)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7265EB0)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7266500)
#define MIHOYO_HYG_EXCELDATA_BVISITCODECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7265BF0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BVisitCodeCfg_TypeDefinitionIndex = 36755;

	struct alignas(4) BVisitCodeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BVisitCodeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVisitCodeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVisitCodeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVisitCodeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BVisitCodeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BVisitCodeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVisitCodeCfg, ::miHoYo::HYG::ExcelData::BVisitCodeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BVisitCodeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BVisitCodeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BVisitCodeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVisitCodeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVisitCodeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVisitCodeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getopenduration()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFG_GETOPENDURATION_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_opendurationLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFG_GET_OPENDURATIONLENGTH_OFFSET))(this);
		}

		::System::UInt32 get_resetintervaldays()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFG_GET_RESETINTERVALDAYS_OFFSET))(this);
		}

		::System::UInt32 openduration(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFG_OPENDURATION_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BVisitCodeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BVisitCodeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVisitCodeCfg, ::miHoYo::HYG::ExcelData::BVisitCodeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BVisitCodeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BVisitCodeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_dailywronginputlimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFG_GET_DAILYWRONGINPUTLIMIT_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVISITCODECFG_GET___POS_OFFSET))(this);
		}
	};
}
