#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6971730)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6970D80)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_GETINCLUDE_OFFSET UNITYSDK_OFFSET(0x6971A80)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6971B90)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6970E50)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_GET_INCLUDELENGTH_OFFSET UNITYSDK_OFFSET(0x6971980)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x69715F0)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x69716B0)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6971CE0)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6971800)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x69714B0)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6971DC0)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_INCLUDE_OFFSET UNITYSDK_OFFSET(0x6971DD0)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6971CF0)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6971340)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69719B0)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6971810)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x69711B0)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6971530)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6970EF0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BChangeClothesSelectCfg_TypeDefinitionIndex = 32411;

	struct alignas(4) BChangeClothesSelectCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BChangeClothesSelectCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BChangeClothesSelectCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BChangeClothesSelectCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BChangeClothesSelectCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BChangeClothesSelectCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BChangeClothesSelectCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BChangeClothesSelectCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BChangeClothesSelectCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BChangeClothesSelectCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BChangeClothesSelectCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BChangeClothesSelectCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BChangeClothesSelectCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_includeLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_GET_INCLUDELENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BChangeClothesSelectCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BChangeClothesSelectCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BChangeClothesSelectCfg, ::miHoYo::HYG::ExcelData::BChangeClothesSelectCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getinclude()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_GETINCLUDE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_GETMAINKEY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BChangeClothesSelectCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BChangeClothesSelectCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BChangeClothesSelectCfg, ::miHoYo::HYG::ExcelData::BChangeClothesSelectCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 include(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESSELECTCFG_INCLUDE_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
