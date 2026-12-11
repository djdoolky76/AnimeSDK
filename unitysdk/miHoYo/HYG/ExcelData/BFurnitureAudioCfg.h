#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x68930B0)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6892FD0)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x68937E0)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6892A60)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GET_POSTEVENTGUID_OFFSET UNITYSDK_OFFSET(0x68929C0)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GET_POSTEVENTGUID_OFFSET UNITYSDK_OFFSET(0x6892C70)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GET_SELFSWITCH_OFFSET UNITYSDK_OFFSET(0x6893740)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GET_SURFSWITCHGUID_OFFSET UNITYSDK_OFFSET(0x6892B00)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GET_SURFSWITCH_OFFSET UNITYSDK_OFFSET(0x6893AA0)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GET_SWITCHGUID_OFFSET UNITYSDK_OFFSET(0x6892E50)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6892EF0)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6893B40)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6892D10)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x68930A0)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6893310)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6892F00)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6893930)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6892BA0)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6893180)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6892D90)
#define MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6893480)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFurnitureAudioCfg_TypeDefinitionIndex = 31892;

	struct alignas(4) BFurnitureAudioCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_posteventguid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GET_POSTEVENTGUID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_surfswitchguid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GET_SURFSWITCHGUID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFurnitureAudioCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFurnitureAudioCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnitureAudioCfg, ::miHoYo::HYG::ExcelData::BFurnitureAudioCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_PostEventGuid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GET_POSTEVENTGUID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_switchguid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GET_SWITCHGUID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFurnitureAudioCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFurnitureAudioCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnitureAudioCfg, ::miHoYo::HYG::ExcelData::BFurnitureAudioCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BFurnitureAudioCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFurnitureAudioCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFurnitureAudioCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnitureAudioCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnitureAudioCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnitureAudioCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BFurnitureAudioCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFurnitureAudioCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_SelfSwitch()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GET_SELFSWITCH_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFurnitureAudioCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnitureAudioCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnitureAudioCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnitureAudioCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_SurfSwitch()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GET_SURFSWITCH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITUREAUDIOCFG_GET___EMPTY_OFFSET))(this);
		}
	};
}
