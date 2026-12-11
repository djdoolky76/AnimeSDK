#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x746B300)
#define MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x746B520)
#define MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x746B100)
#define MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_GET_FURNSTATEMACHINEID_OFFSET UNITYSDK_OFFSET(0x746B060)
#define MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x746B250)
#define MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x746B5F0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x746B600)
#define MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x746B3D0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x746B2F0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x746BD60)
#define MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x746B450)
#define MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x746BBF0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x746B610)
#define MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x746B6E0)
#define MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG___INIT_OFFSET UNITYSDK_OFFSET(0x746B870)
#define MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x746B930)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFurnitureStateMachineCfg_TypeDefinitionIndex = 37528;

	struct alignas(4) BFurnitureStateMachineCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_furnstatemachineid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_GET_FURNSTATEMACHINEID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFurnitureStateMachineCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFurnitureStateMachineCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnitureStateMachineCfg, ::miHoYo::HYG::ExcelData::BFurnitureStateMachineCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFurnitureStateMachineCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFurnitureStateMachineCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnitureStateMachineCfg, ::miHoYo::HYG::ExcelData::BFurnitureStateMachineCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_GET_ID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFurnitureStateMachineCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFurnitureStateMachineCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFurnitureStateMachineCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFurnitureStateMachineCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFurnitureStateMachineCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnitureStateMachineCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnitureStateMachineCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnitureStateMachineCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFurnitureStateMachineCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnitureStateMachineCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnitureStateMachineCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnitureStateMachineCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNITURESTATEMACHINECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
