#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C1BBF0)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C1C250)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6C1C010)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_GET_BEHAVIORID_OFFSET UNITYSDK_OFFSET(0x6C1C520)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6C1BCC0)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C1C690)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C1C450)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C1B6D0)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C1C000)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_ID_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C1C320)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_ID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6C1C460)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C1C5C0)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C1BD00)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C1C0E0)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C1BE70)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C1BA60)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6C1BF40)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6C1B750)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDynamicBehaviorMappingCfg_TypeDefinitionIndex = 33760;

	struct alignas(4) BDynamicBehaviorMappingCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::String* F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg(*)(::System::Int32, ::System::String*, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg, ::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_GET___POS_OFFSET))(this);
		}

		::System::String* GetMainKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean id_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_ID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean id_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_ID_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_behaviorid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_GET_BEHAVIORID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg, ::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
