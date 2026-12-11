#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BANIMALCFG_ASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EA8230)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG_ASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7EA7340)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EA7CB0)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7EA8570)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7EA7D80)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0x7EA8470)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG_GET_ATTACHMENTID_OFFSET UNITYSDK_OFFSET(0x7EA7690)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG_GET_CFGID_OFFSET UNITYSDK_OFFSET(0x7EA75F0)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG_GET_HIGHPERCISIONASSETPATH_OFFSET UNITYSDK_OFFSET(0x7EA7BA0)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7EA8360)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7EA7330)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7EA7730)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7EA72B0)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7EA7B90)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG_HIGHPERCISIONASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EA8100)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG_HIGHPERCISIONASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7EA8040)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EA74C0)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7EA84B0)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EA7BE0)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7EA7140)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EA83A0)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7EA7ED0)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7EA7A00)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7EA7400)
#define MIHOYO_HYG_EXCELDATA_BANIMALCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7EA7740)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAnimalCfg_TypeDefinitionIndex = 27597;

	struct alignas(4) BAnimalCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAnimalCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAnimalCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAnimalCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAnimalCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean assetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG_ASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_cfgid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG_GET_CFGID_OFFSET))(this);
		}

		::System::UInt32 get_attachmentid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG_GET_ATTACHMENTID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BAnimalCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 FCDDA1CD03698680, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BAnimalCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, FCDDA1CD03698680, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_highpercisionassetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG_GET_HIGHPERCISIONASSETPATH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAnimalCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAnimalCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAnimalCfg, ::miHoYo::HYG::ExcelData::BAnimalCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAnimalCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAnimalCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAnimalCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAnimalCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean highpercisionassetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG_HIGHPERCISIONASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean highpercisionassetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG_HIGHPERCISIONASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BAnimalCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAnimalCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean assetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG_ASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAnimalCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAnimalCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAnimalCfg, ::miHoYo::HYG::ExcelData::BAnimalCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_assetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG_GET_ASSETPATH_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMALCFG_GETHASHCODE_OFFSET))(this);
		}
	};
}
