#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_COLORNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x68FE580)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_COLORNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x68FD900)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x68FD430)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x68FDDC0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x68FDA00)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_GET_COLORID_OFFSET UNITYSDK_OFFSET(0x68FD5C0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_GET_COLORNAME_OFFSET UNITYSDK_OFFSET(0x68FD580)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_GET_HOUSEID_OFFSET UNITYSDK_OFFSET(0x68FD260)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x68FD9C0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x68FDDB0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x68FE2B0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x68FD500)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x68FDE90)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_ICONPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x68FD300)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_ICONPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x68FDB50)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68FE6B0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x68FDC10)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68FE140)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x68FDCE0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x68FD010)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG___INIT_OFFSET UNITYSDK_OFFSET(0x68FD1A0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x68FE2C0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x68FD660)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x68FDEA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHouseColorCfg_TypeDefinitionIndex = 32100;

	struct alignas(4) BHouseColorCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BHouseColorCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseColorCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_houseid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_GET_HOUSEID_OFFSET))(this);
		}

		::System::Boolean iconpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_ICONPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_colorname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_GET_COLORNAME_OFFSET))(this);
		}

		::System::UInt32 get_colorid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_GET_COLORID_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F299F4248688BFF3, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F299F4248688BFF3, FA2DC7BEF762974A);
		}

		::System::Boolean colorname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_COLORNAME_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_iconpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_GET_ICONPATH_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean iconpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_ICONPATH_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHouseColorCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseColorCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseColorCfg, ::miHoYo::HYG::ExcelData::BHouseColorCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHouseColorCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseColorCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseColorCfg, ::miHoYo::HYG::ExcelData::BHouseColorCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_GET___INVALID_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F299F4248688BFF3, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F299F4248688BFF3, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHouseColorCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseColorCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseColorCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseColorCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BHouseColorCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F299F4248688BFF3, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseColorCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F299F4248688BFF3, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean colorname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_COLORNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHouseColorCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseColorCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseColorCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseColorCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOLORCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
