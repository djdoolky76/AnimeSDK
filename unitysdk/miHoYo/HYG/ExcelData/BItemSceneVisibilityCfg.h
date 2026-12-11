#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x806C7A0)
#define MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x806CAB0)
#define MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x806C1E0)
#define MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x806C330)
#define MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_GET_UNUSESCENE_OFFSET UNITYSDK_OFFSET(0x806C4A0)
#define MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x806CFB0)
#define MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x806C1D0)
#define MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x806C150)
#define MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x806C790)
#define MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x806CE40)
#define MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x806C9E0)
#define MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x806C870)
#define MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x806C3D0)
#define MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x806C540)
#define MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x806C6D0)
#define MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x806CB80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BItemSceneVisibilityCfg_TypeDefinitionIndex = 40532;

	struct alignas(4) BItemSceneVisibilityCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BItemSceneVisibilityCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemSceneVisibilityCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemSceneVisibilityCfg, ::miHoYo::HYG::ExcelData::BItemSceneVisibilityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_unusescene()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_GET_UNUSESCENE_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_GET_ID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BItemSceneVisibilityCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BItemSceneVisibilityCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BItemSceneVisibilityCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemSceneVisibilityCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemSceneVisibilityCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemSceneVisibilityCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BItemSceneVisibilityCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemSceneVisibilityCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemSceneVisibilityCfg, ::miHoYo::HYG::ExcelData::BItemSceneVisibilityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BItemSceneVisibilityCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BItemSceneVisibilityCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BItemSceneVisibilityCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemSceneVisibilityCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemSceneVisibilityCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemSceneVisibilityCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSCENEVISIBILITYCFG_GET___BB_OFFSET))(this);
		}
	};
}
