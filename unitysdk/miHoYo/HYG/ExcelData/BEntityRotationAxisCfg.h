#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x823FD20)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8240F20)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8240150)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x8240340)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x82402A0)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_GET_OFFSET_X_OFFSET UNITYSDK_OFFSET(0x823FC70)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_GET_OFFSET_Z_OFFSET UNITYSDK_OFFSET(0x8240860)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_GET_SCENETYPE_OFFSET UNITYSDK_OFFSET(0x8240490)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x8240850)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x823FC60)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x823FDF0)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x823FD10)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x823FE70)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x823FB90)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8240780)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x823FFE0)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x82405F0)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG___INIT_OFFSET UNITYSDK_OFFSET(0x8240530)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8240900)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8240FF0)
#define MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8240C80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEntityRotationAxisCfg_TypeDefinitionIndex = 28421;

	struct alignas(4) BEntityRotationAxisCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg, ::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_offset_x()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_GET_OFFSET_X_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_GETSUBKEY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg, ::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_offset_z()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_GET_OFFSET_Z_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::System::UInt32 BBCA7F78E1B10B4F, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityRotationAxisCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, BBCA7F78E1B10B4F, FA2DC7BEF762974A);
		}
		*/

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_scenetype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG_GET_SCENETYPE_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYROTATIONAXISCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
	};
}
