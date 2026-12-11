#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D25B60)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7D25E40)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7D26460)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7D25D00)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0x7D25DA0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_GET_MINLEVEL_OFFSET UNITYSDK_OFFSET(0x7D262F0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7D25CF0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7D25B50)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7D25AD0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7D262E0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D26170)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7D25F10)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D26390)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7D25960)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7D25FE0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7D25C30)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7D265B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcFavorSparkLevelCfg_TypeDefinitionIndex = 38870;

	struct alignas(4) BNpcFavorSparkLevelCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcFavorSparkLevelCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorSparkLevelCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorSparkLevelCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorSparkLevelCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_maxlevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_GET_MAXLEVEL_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcFavorSparkLevelCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFavorSparkLevelCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorSparkLevelCfg, ::miHoYo::HYG::ExcelData::BNpcFavorSparkLevelCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNpcFavorSparkLevelCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorSparkLevelCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcFavorSparkLevelCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorSparkLevelCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorSparkLevelCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorSparkLevelCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_minlevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_GET_MINLEVEL_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcFavorSparkLevelCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFavorSparkLevelCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorSparkLevelCfg, ::miHoYo::HYG::ExcelData::BNpcFavorSparkLevelCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcFavorSparkLevelCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorSparkLevelCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORSPARKLEVELCFG_GET___INVALID_OFFSET))(this);
		}
	};
}
