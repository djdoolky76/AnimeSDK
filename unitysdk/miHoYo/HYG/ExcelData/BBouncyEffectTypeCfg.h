#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_ASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E236D0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_ASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7E22620)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E226E0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E232A0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7E22E80)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x7E23580)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_GET_APPLICATIONSCENARIO_OFFSET UNITYSDK_OFFSET(0x7E228F0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_GET_ASSETID_OFFSET UNITYSDK_OFFSET(0x7E234E0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0x7E22510)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_GET_BOUNCYEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0x7E22470)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E22FE0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E22FF0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E227B0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E22FD0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E23370)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E21F70)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E22D10)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E22550)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E222E0)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7E22830)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7E22990)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7E22040)
#define MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7E23000)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBouncyEffectTypeCfg_TypeDefinitionIndex = 39446;

	struct alignas(4) BBouncyEffectTypeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg, ::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F419B1EE69927FD4, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F419B1EE69927FD4, FA2DC7BEF762974A);
		}

		::System::String* get_assetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_GET_ASSETPATH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg, ::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean assetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_ASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_applicationscenario()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_GET_APPLICATIONSCENARIO_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F419B1EE69927FD4, ::System::UInt32 E25C60E91ED0F8C4, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F419B1EE69927FD4, E25C60E91ED0F8C4, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_GET___EMPTY_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F419B1EE69927FD4, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F419B1EE69927FD4, FA2DC7BEF762974A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_bouncyeffecttype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_GET_BOUNCYEFFECTTYPE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBouncyEffectTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_assetid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_GET_ASSETID_OFFSET))(this);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_GETSUBKEY_OFFSET))(this);
		}

		::System::Boolean assetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOUNCYEFFECTTYPECFG_ASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}
