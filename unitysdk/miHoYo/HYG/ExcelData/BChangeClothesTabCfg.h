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

#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EC4C90)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7EC4D60)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7EC3EF0)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GETSECTYPEID_OFFSET UNITYSDK_OFFSET(0x7EC3AC0)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x7EC47B0)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7EC4040)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7EC4F70)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GET_SECTYPEIDLENGTH_OFFSET UNITYSDK_OFFSET(0x7EC4600)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GET_SORT_OFFSET UNITYSDK_OFFSET(0x7EC4A80)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x7EC4E30)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GET_UI_OFFSET UNITYSDK_OFFSET(0x7EC4700)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7EC5030)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7EC47A0)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7EC3D40)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7EC46F0)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EC3DC0)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7EC4EB0)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EC4B20)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7EC40E0)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EC47F0)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7EC3BD0)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_SECTYPEID_OFFSET UNITYSDK_OFFSET(0x7EC48C0)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7EC4470)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7EC4630)
#define MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7EC41B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BChangeClothesTabCfg_TypeDefinitionIndex = 39554;

	struct alignas(4) BChangeClothesTabCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getsectypeid()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GETSECTYPEID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BChangeClothesTabCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BChangeClothesTabCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BChangeClothesTabCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BChangeClothesTabCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BChangeClothesTabCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BChangeClothesTabCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BChangeClothesTabCfg, ::miHoYo::HYG::ExcelData::BChangeClothesTabCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BChangeClothesTabCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BChangeClothesTabCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get_sectypeidLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GET_SECTYPEIDLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BChangeClothesTabCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BChangeClothesTabCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_ui()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GET_UI_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GET_ICON_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BChangeClothesTabCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BChangeClothesTabCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BChangeClothesTabCfg, ::miHoYo::HYG::ExcelData::BChangeClothesTabCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 sectypeid(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_SECTYPEID_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::UInt32 get_sort()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GET_SORT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BChangeClothesTabCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BChangeClothesTabCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BChangeClothesTabCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BChangeClothesTabCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GET___INVALID_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GET_NAME_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCHANGECLOTHESTABCFG_GET___BB_OFFSET))(this);
		}
	};
}
