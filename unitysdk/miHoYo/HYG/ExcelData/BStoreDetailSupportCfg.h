#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6792160)
#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6791F20)
#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6792530)
#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6791940)
#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_GET_LOCKASSETPATH_OFFSET UNITYSDK_OFFSET(0x6791520)
#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_GET_LOCKTIPS_OFFSET UNITYSDK_OFFSET(0x6792870)
#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_GET_UNLOCKTIME_OFFSET UNITYSDK_OFFSET(0x6792230)
#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6791E20)
#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6791E30)
#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x67916D0)
#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6791F10)
#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_LOCKASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6791CF0)
#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_LOCKASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6791880)
#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_LOCKTIPS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6791750)
#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_LOCKTIPS_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x67919E0)
#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6791E40)
#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6791560)
#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67928B0)
#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6791FF0)
#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_UNLOCKTIME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6792740)
#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_UNLOCKTIME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6792680)
#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6791AA0)
#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6791C30)
#define MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6792270)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStoreDetailSupportCfg_TypeDefinitionIndex = 31571;

	struct alignas(4) BStoreDetailSupportCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_lockassetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_GET_LOCKASSETPATH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStoreDetailSupportCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreDetailSupportCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreDetailSupportCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreDetailSupportCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean locktips_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_LOCKTIPS_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean lockassetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_LOCKASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean locktips_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_LOCKTIPS_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStoreDetailSupportCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreDetailSupportCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean lockassetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_LOCKASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStoreDetailSupportCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoreDetailSupportCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreDetailSupportCfg, ::miHoYo::HYG::ExcelData::BStoreDetailSupportCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStoreDetailSupportCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreDetailSupportCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreDetailSupportCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreDetailSupportCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_unlocktime()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_GET_UNLOCKTIME_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BStoreDetailSupportCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreDetailSupportCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean unlocktime_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_UNLOCKTIME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean unlocktime_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_UNLOCKTIME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_locktips()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_GET_LOCKTIPS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStoreDetailSupportCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoreDetailSupportCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreDetailSupportCfg, ::miHoYo::HYG::ExcelData::BStoreDetailSupportCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREDETAILSUPPORTCFG_GET___INVALID_OFFSET))(this);
		}
	};
}
