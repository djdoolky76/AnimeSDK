#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EF4440)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7EF4C40)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7EF4270)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_GET_CREATUREID_OFFSET UNITYSDK_OFFSET(0x7EF41D0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_GET_DIFFICULTCONTENT_OFFSET UNITYSDK_OFFSET(0x7EF48C0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_GET_TEXTID_DIFFICULTCONTENT_OFFSET UNITYSDK_OFFSET(0x7EF43C0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7EF48B0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7EF50D0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7EF4510)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7EF4FF0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EF4E80)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7EF4590)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EF5000)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7EF4D10)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7EF4660)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7EF47F0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7EF4980)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGalleryDifficultRiddlesCfg_TypeDefinitionIndex = 39659;

	struct alignas(4) BGalleryDifficultRiddlesCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_creatureid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_GET_CREATUREID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_GETMAINKEY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_difficultcontent()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_GET_TEXTID_DIFFICULTCONTENT_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg, ::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_difficultcontent()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_GET_DIFFICULTCONTENT_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F5D870082527509F, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F5D870082527509F, FA2DC7BEF762974A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg, ::miHoYo::HYG::ExcelData::BGalleryDifficultRiddlesCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYDIFFICULTRIDDLESCFG_GET___INVALID_OFFSET))(this);
		}
	};
}
