#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6407430)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6408160)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6408800)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x6407890)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6407E30)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6408280)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET_POINT_OFFSET UNITYSDK_OFFSET(0x6407ED0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET_SOUNDEFFECT_OFFSET UNITYSDK_OFFSET(0x6408230)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET_STARTTIME_OFFSET UNITYSDK_OFFSET(0x64077F0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x6408340)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x6407680)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET_VISUALEFFECT_OFFSET UNITYSDK_OFFSET(0x6407580)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6408270)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x64071D0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6407500)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x64087F0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x64084F0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6407930)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x64085C0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6407AA0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_SOUNDEFFECT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6408030)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_SOUNDEFFECT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x64075C0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_TYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x64083C0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_TYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6408730)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_VISUALEFFECT_EQUALS_OFFSET UNITYSDK_OFFSET(0x64076C0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_VISUALEFFECT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6407F70)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x64071E0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6407370)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6407B70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRhythmPointCfg_TypeDefinitionIndex = 29557;

	struct alignas(4) BRhythmPointCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BRhythmPointCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmPointCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_visualeffect()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET_VISUALEFFECT_OFFSET))(this);
		}

		::System::Boolean soundeffect_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_SOUNDEFFECT_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_type()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET_TYPE_OFFSET))(this);
		}

		::System::Boolean visualeffect_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_VISUALEFFECT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get_starttime()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET_STARTTIME_OFFSET))(this);
		}

		::System::Int32 get_endtime()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET_ENDTIME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRhythmPointCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmPointCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmPointCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmPointCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRhythmPointCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRhythmPointCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmPointCfg, ::miHoYo::HYG::ExcelData::BRhythmPointCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BRhythmPointCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmPointCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_point()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET_POINT_OFFSET))(this);
		}

		::System::Boolean visualeffect_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_VISUALEFFECT_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean soundeffect_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_SOUNDEFFECT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_soundeffect()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET_SOUNDEFFECT_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET_NAME_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::Boolean type_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_TYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRhythmPointCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRhythmPointCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmPointCfg, ::miHoYo::HYG::ExcelData::BRhythmPointCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRhythmPointCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmPointCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmPointCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmPointCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean type_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_TYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMPOINTCFG_GETMAINKEY_OFFSET))(this);
		}
	};
}
