#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_BEHAVIORID_EQUALS_OFFSET UNITYSDK_OFFSET(0x7069720)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_BEHAVIORID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7069660)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x70689C0)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7068E20)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7068D50)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_GET_BEHAVIORID_OFFSET UNITYSDK_OFFSET(0x70687F0)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x70687B0)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7069450)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7068EF0)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7068A90)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7069460)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_ID_EQUALS_OFFSET UNITYSDK_OFFSET(0x7069470)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_ID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x70695A0)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7069210)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7068B10)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7069380)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7068BE0)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7068830)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG___INIT_OFFSET UNITYSDK_OFFSET(0x70686F0)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7068F00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAnimDyBehaviorMappingCfg_TypeDefinitionIndex = 35581;

	struct alignas(4) BAnimDyBehaviorMappingCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_behaviorid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_GET_BEHAVIORID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg, ::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* GetMainKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::String* F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg(*)(::System::Int32, ::System::String*, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg, ::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean id_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_ID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean id_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_ID_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean behaviorid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_BEHAVIORID_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean behaviorid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_BEHAVIORID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFG_GET___INVALID_OFFSET))(this);
		}
	};
}
