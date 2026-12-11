#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FA6400)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7FA6030)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_GETITEMPOOL_OFFSET UNITYSDK_OFFSET(0x7FA67F0)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7FA66A0)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7FA5F10)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_GET_ITEMPOOLLENGTH_OFFSET UNITYSDK_OFFSET(0x7FA5BF0)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_GET_LOGINDAY_OFFSET UNITYSDK_OFFSET(0x7FA5E70)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7FA64D0)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7FA63F0)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7FA5FB0)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7FA6270)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_ITEMPOOL_OFFSET UNITYSDK_OFFSET(0x7FA64E0)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FA6280)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7FA5B20)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FA6900)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7FA6100)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7FA5C20)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7FA5DB0)
#define MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7FA69D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNewbieOrderCfg_TypeDefinitionIndex = 40090;

	struct alignas(4) BNewbieOrderCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNewbieOrderCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNewbieOrderCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewbieOrderCfg, ::miHoYo::HYG::ExcelData::BNewbieOrderCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_itempoolLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_GET_ITEMPOOLLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNewbieOrderCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNewbieOrderCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_loginday()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_GET_LOGINDAY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNewbieOrderCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewbieOrderCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewbieOrderCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewbieOrderCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNewbieOrderCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewbieOrderCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewbieOrderCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewbieOrderCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 itempool(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_ITEMPOOL_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getitempool()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_GETITEMPOOL_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNewbieOrderCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNewbieOrderCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewbieOrderCfg, ::miHoYo::HYG::ExcelData::BNewbieOrderCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BNewbieOrderCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNewbieOrderCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWBIEORDERCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/
	};
}
