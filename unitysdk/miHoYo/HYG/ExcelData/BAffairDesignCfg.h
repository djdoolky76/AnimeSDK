#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_AFFAIRCOUNTMAX_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A1DD10)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_AFFAIRCOUNTMAX_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6A1DC50)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A1E540)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A1E760)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6A1E610)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_GET_AFFAIRCOUNTMAX_OFFSET UNITYSDK_OFFSET(0x6A1EA50)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_GET_AFFAIRDESIGNTYPE_OFFSET UNITYSDK_OFFSET(0x6A1E110)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_GET_NPCDAYMAX_OFFSET UNITYSDK_OFFSET(0x6A1E840)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A1E830)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A1DE40)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A1E4C0)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A1EA90)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A1E8E0)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A1E280)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A1E350)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A1E1B0)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A1DA00)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6A1DB90)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6A1DE50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAffairDesignCfg_TypeDefinitionIndex = 32860;

	struct alignas(4) BAffairDesignCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BAffairDesignCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAffairDesignCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean affaircountmax_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_AFFAIRCOUNTMAX_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean affaircountmax_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_AFFAIRCOUNTMAX_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BAffairDesignCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B0656E374117693A, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BAffairDesignCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B0656E374117693A, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAffairDesignCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAffairDesignCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAffairDesignCfg, ::miHoYo::HYG::ExcelData::BAffairDesignCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAffairDesignCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAffairDesignCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAffairDesignCfg, ::miHoYo::HYG::ExcelData::BAffairDesignCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAffairDesignCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAffairDesignCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAffairDesignCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAffairDesignCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_npcdaymax()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_GET_NPCDAYMAX_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAffairDesignCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAffairDesignCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAffairDesignCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAffairDesignCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_affairdesigntype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_GET_AFFAIRDESIGNTYPE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_affaircountmax()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_GET_AFFAIRCOUNTMAX_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRDESIGNCFG_GET___POS_OFFSET))(this);
		}
	};
}
